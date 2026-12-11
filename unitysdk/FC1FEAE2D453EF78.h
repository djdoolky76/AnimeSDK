#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define FC1FEAE2D453EF78_A5AE8F8EA0885A10_OFFSET UNITYSDK_OFFSET(0x6D6D990)
#define FC1FEAE2D453EF78_B2CEB798704B137C_OFFSET UNITYSDK_OFFSET(0x6D6D960)
#define FC1FEAE2D453EF78_F1FA8467351E0805_OFFSET UNITYSDK_OFFSET(0x6D6D970)
#define FC1FEAE2D453EF78_FF54875DB0B20A6E_OFFSET UNITYSDK_OFFSET(0x6D6D980)
#define FC1FEAE2D453EF78__CTOR_OFFSET UNITYSDK_OFFSET(0x6D6D950)

inline static constexpr unsigned int FC1FEAE2D453EF78_TypeDefinitionIndex = 26771;

class FC1FEAE2D453EF78 : public ::System::Attribute
{
public:
	::System::Boolean A79E132890280B37; // 0x10
	::System::Boolean ADB727089BC38E2E; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC1FEAE2D453EF78__CTOR_OFFSET))(this);
	}

	::System::Boolean B2CEB798704B137C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC1FEAE2D453EF78_B2CEB798704B137C_OFFSET))(this);
	}

	::System::Boolean F1FA8467351E0805()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC1FEAE2D453EF78_F1FA8467351E0805_OFFSET))(this);
	}

	::System::Void FF54875DB0B20A6E(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FC1FEAE2D453EF78_FF54875DB0B20A6E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5AE8F8EA0885A10(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FC1FEAE2D453EF78_A5AE8F8EA0885A10_OFFSET))(this, E195662459BB85EA);
	}
};
