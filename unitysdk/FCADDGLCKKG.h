#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FCADDGLCKKG_BGBBDNAEPJI_OFFSET UNITYSDK_OFFSET(0x1BB03ED0)
#define FCADDGLCKKG_HEODCIJOILB_OFFSET UNITYSDK_OFFSET(0x1BB03C90)
#define FCADDGLCKKG_PNNIKKCBFCG_OFFSET UNITYSDK_OFFSET(0x1BB03F60)
#define FCADDGLCKKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB03C80)

inline static constexpr unsigned int FCADDGLCKKG_TypeDefinitionIndex = 72950;

class FCADDGLCKKG : public ::System::Object
{
public:
	// static const ::System::String* IBCHKFJAMEP; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCADDGLCKKG__CTOR_OFFSET))(this);
	}

	static ::System::Void HEODCIJOILB(::System::String* MJDFGDCNGLK)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FCADDGLCKKG_HEODCIJOILB_OFFSET))(MJDFGDCNGLK);
	}

	static ::System::Void BGBBDNAEPJI(::System::String* MJDFGDCNGLK, ::System::String* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FCADDGLCKKG_BGBBDNAEPJI_OFFSET))(MJDFGDCNGLK, FKGELHNAGCC);
	}

	static ::Il2CppArray<::System::String*>* PNNIKKCBFCG(::System::String* MJDFGDCNGLK)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + FCADDGLCKKG_PNNIKKCBFCG_OFFSET))(MJDFGDCNGLK);
	}
};
