#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDNEMHAHDLM_NACBIMGLAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x179FC310)

inline static constexpr unsigned int BDNEMHAHDLM_NACBIMGLAPH_TypeDefinitionIndex = 82992;

class BDNEMHAHDLM_NACBIMGLAPH : public ::System::Object
{
public:
	::System::Int32 JBFPCENKOFC; // 0x10
	::System::Int32 KCEJEHADFDJ; // 0x14
	::System::Int32 IAPGJIJIJKA; // 0x18
	::System::Int32 MNMJADEPLLK; // 0x1C
	::System::Int32 KGCEAACJAFP; // 0x20
	::System::Boolean FMDBAFJJAJA; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 NCAAIMPGDEB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNEMHAHDLM_NACBIMGLAPH__CTOR_OFFSET))(this);
	}
};
