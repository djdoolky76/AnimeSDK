#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PPIHJLNNLBH_ANOHNGMKBHJ_OFFSET UNITYSDK_OFFSET(0x1ECDB7B0)
#define PPIHJLNNLBH_CEAPHMNEPAA_OFFSET UNITYSDK_OFFSET(0x1ECDB840)
#define PPIHJLNNLBH_CFLIFBMKOLK_OFFSET UNITYSDK_OFFSET(0x1ECDB800)
#define PPIHJLNNLBH_OJEMLLGNDAC_OFFSET UNITYSDK_OFFSET(0x1ECDB890)

inline static constexpr unsigned int PPIHJLNNLBH_TypeDefinitionIndex = 98136;

class PPIHJLNNLBH : public ::System::Object
{
public:
	// static const ::System::Int32 KDNLHOECFID = 0x16; // 0x0
	// static const ::System::Int32 JKPDAHIAMFI = 0x1; // 0x0
	// static const ::System::Int32 MDDNPDMGCGI = 0x8; // 0x0
	// static const ::System::Int32 NHOKFCPMJEE = 0x20; // 0x0

	static ::System::Boolean ANOHNGMKBHJ(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + PPIHJLNNLBH_ANOHNGMKBHJ_OFFSET))(IDHKCLCPPFK);
	}

	static ::System::Boolean CFLIFBMKOLK(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + PPIHJLNNLBH_CFLIFBMKOLK_OFFSET))(IDHKCLCPPFK);
	}

	static ::System::Boolean CEAPHMNEPAA(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + PPIHJLNNLBH_CEAPHMNEPAA_OFFSET))(IDHKCLCPPFK);
	}

	static ::System::Boolean OJEMLLGNDAC(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + PPIHJLNNLBH_OJEMLLGNDAC_OFFSET))(IDHKCLCPPFK);
	}
};
