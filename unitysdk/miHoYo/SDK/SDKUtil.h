#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_SDKUTIL_AESDECRYPT_OFFSET UNITYSDK_OFFSET(0x140B2BC0)
#define MIHOYO_SDK_SDKUTIL_AESENCRYPT_OFFSET UNITYSDK_OFFSET(0x140B11A0)
#define MIHOYO_SDK_SDKUTIL_DECODESTRING_OFFSET UNITYSDK_OFFSET(0x140B1970)
#define MIHOYO_SDK_SDKUTIL_ENCODESTRING_OFFSET UNITYSDK_OFFSET(0x140B1540)
#define MIHOYO_SDK_SDKUTIL_ESCAPEURL_OFFSET UNITYSDK_OFFSET(0x140B14B0)
#define MIHOYO_SDK_SDKUTIL_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x14099A50)
#define MIHOYO_SDK_SDKUTIL_GETCONTENTMD5_OFFSET UNITYSDK_OFFSET(0x140B2A10)
#define MIHOYO_SDK_SDKUTIL_GETENCODEVALUE_OFFSET UNITYSDK_OFFSET(0x140B1910)
#define MIHOYO_SDK_SDKUTIL_GETMACADDRESS_OFFSET UNITYSDK_OFFSET(0x140B22F0)
#define MIHOYO_SDK_SDKUTIL_GETQUERYSTRING_OFFSET UNITYSDK_OFFSET(0x14080470)
#define MIHOYO_SDK_SDKUTIL_GETQUERYURL_OFFSET UNITYSDK_OFFSET(0x1407F2A0)
#define MIHOYO_SDK_SDKUTIL_GETQUERY_OFFSET UNITYSDK_OFFSET(0x14080190)
#define MIHOYO_SDK_SDKUTIL_HMACSHA1_OFFSET UNITYSDK_OFFSET(0x140B1F80)
#define MIHOYO_SDK_SDKUTIL_HMACSHA256_OFFSET UNITYSDK_OFFSET(0x140B0EB0)
#define MIHOYO_SDK_SDKUTIL_MD5SUM_OFFSET UNITYSDK_OFFSET(0x140844F0)
#define MIHOYO_SDK_SDKUTIL_RSADECRYPT_OFFSET UNITYSDK_OFFSET(0x140B1DF0)
#define MIHOYO_SDK_SDKUTIL_RSAENCRYPT_OFFSET UNITYSDK_OFFSET(0x1409DD00)
#define MIHOYO_SDK_SDKUTIL_SHA1_OFFSET UNITYSDK_OFFSET(0x140B35C0)
#define MIHOYO_SDK_SDKUTIL_SIGNCOMBOBODY_OFFSET UNITYSDK_OFFSET(0x140B2E60)
#define MIHOYO_SDK_SDKUTIL_SIGNMDKBODY_OFFSET UNITYSDK_OFFSET(0x140B2550)
#define MIHOYO_SDK_SDKUTIL_SPECIALCODE_OFFSET UNITYSDK_OFFSET(0x140B2B40)
#define MIHOYO_SDK_SDKUTIL_STRINGTOBASE64_OFFSET UNITYSDK_OFFSET(0x140725C0)
#define MIHOYO_SDK_SDKUTIL_STRINGTOBYTES_OFFSET UNITYSDK_OFFSET(0x140B1E70)
#define MIHOYO_SDK_SDKUTIL_UNESCAPEURL_OFFSET UNITYSDK_OFFSET(0x140B2270)
#define MIHOYO_SDK_SDKUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x140B1440)
#define MIHOYO_SDK_SDKUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x140B1530)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SDKUtil_TypeDefinitionIndex = 45362;

	class SDKUtil : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_Keys()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(SDKUtil_TypeDefinitionIndex)->GetStaticField(0x247C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL__CTOR_OFFSET))(this);
		}

		static ::System::String* HMACSHA256(::System::String* E4F2DCCA5EBA2BCF, ::System::String* EC25F7669E9E2238)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_HMACSHA256_OFFSET))(E4F2DCCA5EBA2BCF, EC25F7669E9E2238);
		}

		static ::System::String* AesEncrypt(::System::String* B672955B96487E21, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_AESENCRYPT_OFFSET))(B672955B96487E21, A4976DFCF4542F84);
		}

		static ::System::String* GetQueryString(::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Boolean BF44E870897A280F)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::JSONObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_GETQUERYSTRING_OFFSET))(B8F6AA2B7F58BE14, BF44E870897A280F);
		}

		static ::System::String* Md5Sum(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_MD5SUM_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::String* EncodeString(::System::String* BB4F013C5937AED6, ::System::String* BD43AE926051ED8F)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_ENCODESTRING_OFFSET))(BB4F013C5937AED6, BD43AE926051ED8F);
		}

		static ::System::String* GetQueryUrl(::System::String* F5A00129B31EBC0C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FBF67D6AFE888007)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_GETQUERYURL_OFFSET))(F5A00129B31EBC0C, FBF67D6AFE888007);
		}

		static ::System::String* DecodeString(::System::String* A9D6E89726F41FEB, ::System::String* BD43AE926051ED8F)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_DECODESTRING_OFFSET))(A9D6E89726F41FEB, BD43AE926051ED8F);
		}

		static ::System::String* RSADecrypt(::System::String* A4976DFCF4542F84, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_RSADECRYPT_OFFSET))(A4976DFCF4542F84, EE7BAD7D08F5004D);
		}

		static ::System::String* EscapeURL(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_ESCAPEURL_OFFSET))(F5A00129B31EBC0C);
		}

		static ::UnityEngine::Color GetColor(::System::String* F9070665339ADC20)
		{
			return ((::UnityEngine::Color(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_GETCOLOR_OFFSET))(F9070665339ADC20);
		}

		static ::System::String* HMACSHA1(::System::String* E4F2DCCA5EBA2BCF, ::System::String* EC25F7669E9E2238)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_HMACSHA1_OFFSET))(E4F2DCCA5EBA2BCF, EC25F7669E9E2238);
		}

		static ::System::String* StringToBase64(::System::String* F6290E9821149320)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_STRINGTOBASE64_OFFSET))(F6290E9821149320);
		}

		static ::MiHoYo::SDK::JSONObject* GetQuery(::System::String* F9B6612179DEDBF3, ::System::Boolean F7E9E6FB7ECAFC57)
		{
			return ((::MiHoYo::SDK::JSONObject*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_GETQUERY_OFFSET))(F9B6612179DEDBF3, F7E9E6FB7ECAFC57);
		}

		static ::System::String* GetMacAddress()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_GETMACADDRESS_OFFSET))();
		}

		static ::System::String* GetEncodeValue(::System::String* F2B6F55E4D0CDFA1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_GETENCODEVALUE_OFFSET))(F2B6F55E4D0CDFA1);
		}

		static ::System::String* SignMdkBody(::MiHoYo::SDK::JSONObject* EE7BAD7D08F5004D, ::System::String* EC25F7669E9E2238)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::JSONObject*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_SIGNMDKBODY_OFFSET))(EE7BAD7D08F5004D, EC25F7669E9E2238);
		}

		static ::System::String* GetContentMD5(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_GETCONTENTMD5_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::String* SpecialCode(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_SPECIALCODE_OFFSET))(F26414C46C419C55);
		}

		static ::Il2CppArray<::System::Byte>* StringToBytes(::System::String* B672955B96487E21)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_STRINGTOBYTES_OFFSET))(B672955B96487E21);
		}

		static ::System::String* AesDecrypt(::System::String* B672955B96487E21, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_AESDECRYPT_OFFSET))(B672955B96487E21, A4976DFCF4542F84);
		}

		static ::System::String* SignComboBody(::MiHoYo::SDK::JSONObject* EE7BAD7D08F5004D, ::System::String* EC25F7669E9E2238)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::JSONObject*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_SIGNCOMBOBODY_OFFSET))(EE7BAD7D08F5004D, EC25F7669E9E2238);
		}

		static ::System::String* UnEscapeURL(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_UNESCAPEURL_OFFSET))(F5A00129B31EBC0C);
		}

		static ::System::String* SHA1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_SHA1_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::String* RSAEncrypt(::System::String* FBDA711CD545D7A3, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_RSAENCRYPT_OFFSET))(FBDA711CD545D7A3, EE7BAD7D08F5004D);
		}
	};
}
