#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKAOPMKKKDF.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;

#define PFHAKLNCKDF_KKJPGNMJBLG_NPGFFJMMCDI_OFFSET UNITYSDK_OFFSET(0x14C8F2C0)
#define PFHAKLNCKDF_KKJPGNMJBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8F2B0)

inline static constexpr unsigned int PFHAKLNCKDF_KKJPGNMJBLG_TypeDefinitionIndex = 51597;

class PFHAKLNCKDF_KKJPGNMJBLG : public ::System::Object
{
public:
	::FKAOPMKKKDF GEJLJGPPOOE; // 0x10
	::System::UInt32 GNJEHPNHAGK; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_KKJPGNMJBLG__CTOR_OFFSET))(this);
	}

	::System::Boolean NPGFFJMMCDI(::GBMDGBOCCGA* CCCPDMMJKFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_KKJPGNMJBLG_NPGFFJMMCDI_OFFSET))(this, CCCPDMMJKFE);
	}
};
