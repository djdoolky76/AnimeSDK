#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBECNEIDMLI;
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }

#define CJAMGKBGLHE_KKBJNLILFIM_OFFSET UNITYSDK_OFFSET(0x1D6AE230)
#define CJAMGKBGLHE_MOLKIOOICIL_OFFSET UNITYSDK_OFFSET(0x1D6AE530)
#define CJAMGKBGLHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AE220)

inline static constexpr unsigned int CJAMGKBGLHE_TypeDefinitionIndex = 90431;

class CJAMGKBGLHE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAMGKBGLHE__CTOR_OFFSET))(this);
	}

	static ::System::String* KKBJNLILFIM(::System::String* KJIIBBPFBAG, ::System::Int32 AFNDONBLIML, ::System::String* OJHMADDFGOI)
	{
		return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CJAMGKBGLHE_KKBJNLILFIM_OFFSET))(KJIIBBPFBAG, AFNDONBLIML, OJHMADDFGOI);
	}

	static ::System::Void MOLKIOOICIL(::MiHoYo::SDK::JSONObject*& PLKAKBPKNHA, ::BBECNEIDMLI* FAKOBNJCFFK, ::System::Int32 AFNDONBLIML, ::System::String* OJHMADDFGOI)
	{
		return ((::System::Void(*)(::MiHoYo::SDK::JSONObject*&, ::BBECNEIDMLI*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CJAMGKBGLHE_MOLKIOOICIL_OFFSET))(PLKAKBPKNHA, FAKOBNJCFFK, AFNDONBLIML, OJHMADDFGOI);
	}
};
