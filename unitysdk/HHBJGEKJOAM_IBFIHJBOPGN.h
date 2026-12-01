#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHBJGEKJOAM_IDKJMNANIMI;
namespace System { class String; }

#define HHBJGEKJOAM_IBFIHJBOPGN_ENENFIFCHFP_OFFSET UNITYSDK_OFFSET(0x1696C9B0)
#define HHBJGEKJOAM_IBFIHJBOPGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1696C9A0)

inline static constexpr unsigned int HHBJGEKJOAM_IBFIHJBOPGN_TypeDefinitionIndex = 57293;

class HHBJGEKJOAM_IBFIHJBOPGN : public ::System::Object
{
public:
	::HHBJGEKJOAM_IDKJMNANIMI* JOKIHLJDNPP; // 0x10
	::System::String* PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_IBFIHJBOPGN__CTOR_OFFSET))(this);
	}

	::System::Void ENENFIFCHFP(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_IBFIHJBOPGN_ENENFIFCHFP_OFFSET))(this, AEPAOOJPCLJ);
	}
};
