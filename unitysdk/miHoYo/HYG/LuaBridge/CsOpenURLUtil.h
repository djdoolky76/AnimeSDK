#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_GENERALURL_OFFSET UNITYSDK_OFFSET(0xC9E7010)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_GETUASTRING_OFFSET UNITYSDK_OFFSET(0xC9E7100)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENFEEDBACKURLEXTERNAL_OFFSET UNITYSDK_OFFSET(0xC9E7490)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENFEEDBACKURL_OFFSET UNITYSDK_OFFSET(0xC9E6F30)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENPRIVACYPOLICYURL_OFFSET UNITYSDK_OFFSET(0xC9E7670)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENURLEXTERNAL_OFFSET UNITYSDK_OFFSET(0xC9E72C0)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENURLWITHLOGINSTATUS_OFFSET UNITYSDK_OFFSET(0xC9E71D0)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENURL_OFFSET UNITYSDK_OFFSET(0xC9E73B0)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_PARSEURL_OFFSET UNITYSDK_OFFSET(0xC9E7570)
#define MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E73A0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsOpenURLUtil_TypeDefinitionIndex = 15189;

	class CsOpenURLUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void OpenFeedBackUrl(::System::String* B3AFE3CF1980B02B)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENFEEDBACKURL_OFFSET))(B3AFE3CF1980B02B);
		}

		static ::System::String* GeneralUrl(::System::String* BF7082189CD7E87E, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B266FA38466F68DF)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_GENERALURL_OFFSET))(BF7082189CD7E87E, B266FA38466F68DF);
		}

		static ::System::String* GetUAString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_GETUASTRING_OFFSET))();
		}

		static ::System::Void OpenUrlWithLoginStatus(::System::String* F5A00129B31EBC0C, ::System::Boolean ED971082237F2C7D)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENURLWITHLOGINSTATUS_OFFSET))(F5A00129B31EBC0C, ED971082237F2C7D);
		}

		static ::System::Void OpenUrlExternal(::System::String* B3AFE3CF1980B02B)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENURLEXTERNAL_OFFSET))(B3AFE3CF1980B02B);
		}

		static ::System::Void OpenUrl(::System::String* B3AFE3CF1980B02B)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENURL_OFFSET))(B3AFE3CF1980B02B);
		}

		static ::System::Void OpenFeedBackUrlExternal(::System::String* B3AFE3CF1980B02B)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENFEEDBACKURLEXTERNAL_OFFSET))(B3AFE3CF1980B02B);
		}

		static ::System::Void ParseUrl(::System::String* F5A00129B31EBC0C, ::System::String*& BF7082189CD7E87E, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& B266FA38466F68DF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_PARSEURL_OFFSET))(F5A00129B31EBC0C, BF7082189CD7E87E, B266FA38466F68DF);
		}

		static ::System::Void OpenPrivacyPolicyUrl(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSOPENURLUTIL_OPENPRIVACYPOLICYURL_OFFSET))(F5A00129B31EBC0C);
		}
	};
}
