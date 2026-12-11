#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/MiHoYoSDKRC4Encryptor_EncoderMode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class Encoding; }

#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_BYTETOHEX_OFFSET UNITYSDK_OFFSET(0x82F27F0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_1_OFFSET UNITYSDK_OFFSET(0x82F2CF0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_2_OFFSET UNITYSDK_OFFSET(0x82F3050)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_3_OFFSET UNITYSDK_OFFSET(0x82F2BB0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET UNITYSDK_OFFSET(0x82F2B00)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_1_OFFSET UNITYSDK_OFFSET(0x82F2D20)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_2_OFFSET UNITYSDK_OFFSET(0x82F3060)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_3_OFFSET UNITYSDK_OFFSET(0x82F2910)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET UNITYSDK_OFFSET(0x82F2900)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GETKEY_OFFSET UNITYSDK_OFFSET(0x82F2F40)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODERMODE_OFFSET UNITYSDK_OFFSET(0x82F2D00)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x82F32B0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x82F3110)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_RC4_OFFSET UNITYSDK_OFFSET(0x82F3070)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_HEXTOBYTE_OFFSET UNITYSDK_OFFSET(0x82F2BC0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODERMODE_OFFSET UNITYSDK_OFFSET(0x82F2D10)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0x82F32A0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_KEY_OFFSET UNITYSDK_OFFSET(0x82F3120)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SUBCONVERTTOBASE64_OFFSET UNITYSDK_OFFSET(0x82F3130)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x82F2A90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKRC4Encryptor_TypeDefinitionIndex = 45628;

	class MiHoYoSDKRC4Encryptor : public ::System::Object
	{
	public:
		::System::Text::Encoding* _encoding_k__BackingField; // 0x10
		::System::String* _Key_k__BackingField; // 0x18
		::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode _encoderMode_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR__CTOR_OFFSET))(this);
		}

		::System::String* ByteToHex(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_BYTETOHEX_OFFSET))(this, E3FEC88589E9A39C);
		}

		::System::String* Encrypt(::System::String* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::String* Decrypt(::System::String* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode E4D89E634D66DA74)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84, E4D89E634D66DA74);
		}

		::System::String* Decrypt_1(::System::String* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode get_encoderMode()
		{
			return ((::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODERMODE_OFFSET))(this);
		}

		::System::Void set_encoderMode(::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODERMODE_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* HexToByte(::System::String* F3C2BA6839587B67)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_HEXTOBYTE_OFFSET))(this, F3C2BA6839587B67);
		}

		::Il2CppArray<::System::Byte>* Encrypt_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_1_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84);
		}

		::System::String* Decrypt_2(::System::String* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_2_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84);
		}

		::System::String* Encrypt_2(::System::String* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_2_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84);
		}

		static ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor* get_RC4()
		{
			return ((::MiHoYo::SDK::MiHoYoSDKRC4Encryptor*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_RC4_OFFSET))();
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_KEY_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetKey(::Il2CppArray<::System::Byte>* AC63F4234E5AC364, ::System::Int32 A07932C23C010FB7)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GETKEY_OFFSET))(this, AC63F4234E5AC364, A07932C23C010FB7);
		}

		::Il2CppArray<::System::Byte>* Decrypt_3(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_3_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* SubConvertToBase64(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 AE2D0FEEB28E4F3F)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SUBCONVERTTOBASE64_OFFSET))(this, AB86B43DFE29D347, AE2D0FEEB28E4F3F);
		}

		::System::Void set_encoding(::System::Text::Encoding* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::Encoding* get_encoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODING_OFFSET))(this);
		}

		::System::String* Encrypt_3(::System::String* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode E4D89E634D66DA74)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor_EncoderMode))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_3_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84, E4D89E634D66DA74);
		}
	};
}
