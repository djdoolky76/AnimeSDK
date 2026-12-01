#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

#define KOJGBAHPHBH_DAAGKHPEPNF_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x135D8BD0)
#define KOJGBAHPHBH_DAAGKHPEPNF_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x135D8D00)
#define KOJGBAHPHBH_DAAGKHPEPNF__CTOR_OFFSET UNITYSDK_OFFSET(0x135D8BC0)

inline static constexpr unsigned int KOJGBAHPHBH_DAAGKHPEPNF_TypeDefinitionIndex = 39592;

class KOJGBAHPHBH_DAAGKHPEPNF : public ::System::Object
{
public:
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x10
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJGBAHPHBH_DAAGKHPEPNF__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::System::Int32 MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOJGBAHPHBH_DAAGKHPEPNF_APNCIOJFPAP_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void ODLFGIMHFDH(::Foundation::ViewObject::ViewObjectHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + KOJGBAHPHBH_DAAGKHPEPNF_ODLFGIMHFDH_OFFSET))(this, OIHIBNMFEMG);
	}
};
