#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class AuthkeyRsp; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_EXCHANGECDKEYENTRY_BUILDEXCHANGECDKEYURL_OFFSET UNITYSDK_OFFSET(0xA833780)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xA833550)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA833D10)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_ISCDKEYBLOCKED_OFFSET UNITYSDK_OFFSET(0xA832A60)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_NOTIFYEXCHANGERESULT_OFFSET UNITYSDK_OFFSET(0xA833B60)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xA833360)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_OPENEXCHANGECDKEYURL_OFFSET UNITYSDK_OFFSET(0xA832B00)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_REQUESTEXCHANGECDKEY_OFFSET UNITYSDK_OFFSET(0xA833250)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY_TRYBLOCKCDKEYWITHTIP_OFFSET UNITYSDK_OFFSET(0xA832900)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA8336C0)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY__ONAPPLY_B__10_0_OFFSET UNITYSDK_OFFSET(0xA833770)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xA8328F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExchangeCdkeyEntry_TypeDefinitionIndex = 3186;

	class ExchangeCdkeyEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		// static const ::System::String* ParamSignType; // 0x0
		// static const ::System::String* ParamAuthAppId; // 0x0
		// static const ::System::String* ParamAuthkeyVer; // 0x0
		// static const ::System::String* ParamAuthkey; // 0x0
		// static const ::System::String* ParamCdkey; // 0x0
		// static const ::System::String* ParamGameBiz; // 0x0
		// static const ::System::String* ParamLang; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET))(this);
		}

		static ::System::Boolean TryBlockCdkeyWithTip()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_TRYBLOCKCDKEYWITHTIP_OFFSET))();
		}

		::System::Void OpenExchangeCdkeyUrl(::System::String* A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_OPENEXCHANGECDKEYURL_OFFSET))(this, A315CCB7B9A70099);
		}

		::System::Collections::IEnumerator* RequestExchangeCdkey(::System::String* FF8982BCFC418E89, ::System::String* A315CCB7B9A70099)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_REQUESTEXCHANGECDKEY_OFFSET))(this, FF8982BCFC418E89, A315CCB7B9A70099);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Boolean CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_CANVISIBLE_OFFSET))(this);
		}

		::System::Void _OnApply_b__10_0(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY__ONAPPLY_B__10_0_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::String* BuildExchangeCdkeyUrl(::System::String* BF7082189CD7E87E, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A28AA0C8CDBD567C, ::System::String* A315CCB7B9A70099, ::Proto::AuthkeyRsp* B211F7802949BF11)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_BUILDEXCHANGECDKEYURL_OFFSET))(BF7082189CD7E87E, A28AA0C8CDBD567C, A315CCB7B9A70099, B211F7802949BF11);
		}

		static ::System::Void NotifyExchangeResult(::System::Boolean B43ACA30C7AD4716, ::System::Int32 F88DCDC400C60879, ::System::String* F07B6055D5A1CF3E, ::System::String* A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_NOTIFYEXCHANGERESULT_OFFSET))(B43ACA30C7AD4716, F88DCDC400C60879, F07B6055D5A1CF3E, A315CCB7B9A70099);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsCdkeyBlocked()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_ISCDKEYBLOCKED_OFFSET))();
		}
	};
}
