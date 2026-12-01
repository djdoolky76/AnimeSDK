#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define LBEFFBHMBJK_BALMGHONNFP_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x12649F20)
#define LBEFFBHMBJK_BALMGHONNFP_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x12649DE0)
#define LBEFFBHMBJK_BALMGHONNFP_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x12649E80)
#define LBEFFBHMBJK_BALMGHONNFP__CTOR_OFFSET UNITYSDK_OFFSET(0x12649DD0)

inline static constexpr unsigned int LBEFFBHMBJK_BALMGHONNFP_TypeDefinitionIndex = 95825;

class LBEFFBHMBJK_BALMGHONNFP : public ::System::Object
{
public:
	::EFOGHJBMEJN BBADOFJPCJM; // 0x10
	::EFOGHJBMEJN HNNJPHOPONN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEFFBHMBJK_BALMGHONNFP__CTOR_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEFFBHMBJK_BALMGHONNFP_LECLCNDMCIE_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEFFBHMBJK_BALMGHONNFP_ODLFGIMHFDH_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEFFBHMBJK_BALMGHONNFP_APNCIOJFPAP_OFFSET))(this);
	}
};
