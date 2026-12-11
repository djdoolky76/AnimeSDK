#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tool/MovementSettings.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define A8A4D0D4419280CF_AC3CCF9579099213_OFFSET UNITYSDK_OFFSET(0xCEA0FA0)
#define A8A4D0D4419280CF_AC74E7A8339DE486_OFFSET UNITYSDK_OFFSET(0xCEA1AA0)
#define A8A4D0D4419280CF_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xCEA1AC0)
#define A8A4D0D4419280CF_BD9EBEB2CD6B0ACA_OFFSET UNITYSDK_OFFSET(0xCEA1940)
#define A8A4D0D4419280CF_E99330BB4F49EDD4_OFFSET UNITYSDK_OFFSET(0xCEA0EB0)
#define A8A4D0D4419280CF_F45E3C9A6EADD526_OFFSET UNITYSDK_OFFSET(0xCEA1E00)
#define A8A4D0D4419280CF_FC53F4ED0687AA60_OFFSET UNITYSDK_OFFSET(0xCEA1AB0)
#define A8A4D0D4419280CF__CTOR_OFFSET UNITYSDK_OFFSET(0xCEA0E80)

inline static constexpr unsigned int A8A4D0D4419280CF_TypeDefinitionIndex = 16588;

class A8A4D0D4419280CF : public ::System::Object
{
public:
	::System::Single B598CF4F12A8D95F; // 0x10
	::System::Single B72E3C278C16CBCD; // 0x14
	::System::Single ECA4E6084F7A0104; // 0x18
	::System::Single AC9111E8EA7D680C; // 0x1C
	::System::Single A57494129E96BEF1; // 0x20
	::System::Single B6ABFB8D34AA761E; // 0x24
	::System::Single B784E78877F1D407; // 0x28
	::System::Single F4C7F5CB0FB2B480; // 0x2C
	::miHoYo::HYG::Tool::MovementSettings BF8833E7B014E90B; // 0x30
	::System::Single A8986EFA45CFA3AB; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF__CTOR_OFFSET))(this);
	}

	static ::System::Single E99330BB4F49EDD4(::System::Single EE78C3189DDA22AF)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF_E99330BB4F49EDD4_OFFSET))(EE78C3189DDA22AF);
	}

	::System::Void AC3CCF9579099213(::System::Single BD42F009B59E4028, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF_AC3CCF9579099213_OFFSET))(this, BD42F009B59E4028, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	::System::Single AC74E7A8339DE486()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF_AC74E7A8339DE486_OFFSET))(this);
	}

	::System::Single FC53F4ED0687AA60()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF_FC53F4ED0687AA60_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C(::UnityEngine::Quaternion B453A1D9817F0C5A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF_BCDFC59ACF570A8C_OFFSET))(this, B453A1D9817F0C5A);
	}

	static ::System::Single BD9EBEB2CD6B0ACA(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single E3B0078CA5AFBE56, ::System::Single BD42F009B59E4028)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF_BD9EBEB2CD6B0ACA_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, E3B0078CA5AFBE56, BD42F009B59E4028);
	}

	::System::Single F45E3C9A6EADD526()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4D0D4419280CF_F45E3C9A6EADD526_OFFSET))(this);
	}
};
