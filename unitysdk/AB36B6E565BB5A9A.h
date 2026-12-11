#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class PlanetEntityScaleCfg; }

#define AB36B6E565BB5A9A_B68DADE4B8CE632D_OFFSET UNITYSDK_OFFSET(0xC68AA40)
#define AB36B6E565BB5A9A_EA6DD06BBAFC2B6A_OFFSET UNITYSDK_OFFSET(0xC68A990)
#define AB36B6E565BB5A9A_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC68A670)
#define AB36B6E565BB5A9A_F1537E207E8C6441_OFFSET UNITYSDK_OFFSET(0xC68AD80)
#define AB36B6E565BB5A9A_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC68B090)
#define AB36B6E565BB5A9A_FE8F883D8FEF836D_OFFSET UNITYSDK_OFFSET(0xC68AAF0)
#define AB36B6E565BB5A9A__CTOR_OFFSET UNITYSDK_OFFSET(0xC68AD70)

inline static constexpr unsigned int AB36B6E565BB5A9A_TypeDefinitionIndex = 13723;

class AB36B6E565BB5A9A : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* A0FADE8A8D89B428; // 0x10
	::miHoYo::HYG::PlanetEntityScaleCfg* A3BB5A6138E141F5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB36B6E565BB5A9A__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB36B6E565BB5A9A_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Single B68DADE4B8CE632D()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AB36B6E565BB5A9A_B68DADE4B8CE632D_OFFSET))(this);
	}

	::System::Single FE8F883D8FEF836D(::System::Int32 E566BFC1F3FEB403, ::System::Int32 BBC056A938FAF84E)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AB36B6E565BB5A9A_FE8F883D8FEF836D_OFFSET))(this, E566BFC1F3FEB403, BBC056A938FAF84E);
	}

	::System::Single F1537E207E8C6441(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB36B6E565BB5A9A_F1537E207E8C6441_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB36B6E565BB5A9A_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::System::Int32 EA6DD06BBAFC2B6A(::System::Int32 E566BFC1F3FEB403, ::System::Int32 BBC056A938FAF84E)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AB36B6E565BB5A9A_EA6DD06BBAFC2B6A_OFFSET))(E566BFC1F3FEB403, BBC056A938FAF84E);
	}
};
