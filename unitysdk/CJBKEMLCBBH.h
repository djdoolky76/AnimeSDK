#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }

#define CJBKEMLCBBH_BGNNGHNOGHK_OFFSET UNITYSDK_OFFSET(0x17BDC6A0)
#define CJBKEMLCBBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17BDC650)
#define CJBKEMLCBBH_IBENHBJBABH_OFFSET UNITYSDK_OFFSET(0x17BDBE50)
#define CJBKEMLCBBH_LFFBOKOPAJL_OFFSET UNITYSDK_OFFSET(0x17BDC830)
#define CJBKEMLCBBH_MHPIHABGHGK_OFFSET UNITYSDK_OFFSET(0x17BDBFE0)
#define CJBKEMLCBBH_NPDDGDHGBOO_OFFSET UNITYSDK_OFFSET(0x17BDC600)
#define CJBKEMLCBBH_OMODJEHGJOF_OFFSET UNITYSDK_OFFSET(0x17BDC5F0)
#define CJBKEMLCBBH__CTOR_OFFSET UNITYSDK_OFFSET(0x17BDBE30)

inline static constexpr unsigned int CJBKEMLCBBH_TypeDefinitionIndex = 66608;

class CJBKEMLCBBH : public ::System::Object
{
public:
	::System::Boolean PMIMELAILJI; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 EOCNAJDMMPH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKEMLCBBH__CTOR_OFFSET))(this);
	}

	::System::Boolean OMODJEHGJOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKEMLCBBH_OMODJEHGJOF_OFFSET))(this);
	}

	::System::Boolean NPDDGDHGBOO(::System::Int32 LEAFEDLFFCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJBKEMLCBBH_NPDDGDHGBOO_OFFSET))(this, LEAFEDLFFCL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKEMLCBBH_DISPOSE_OFFSET))(this);
	}

	::System::Void BGNNGHNOGHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKEMLCBBH_BGNNGHNOGHK_OFFSET))(this);
	}

	::System::Void IBENHBJBABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKEMLCBBH_IBENHBJBABH_OFFSET))(this);
	}

	::System::Void LFFBOKOPAJL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CJBKEMLCBBH_LFFBOKOPAJL_OFFSET))(this, JKPKOLGAMFD);
	}

	static ::System::Int32 MHPIHABGHGK()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + CJBKEMLCBBH_MHPIHABGHGK_OFFSET))();
	}
};
