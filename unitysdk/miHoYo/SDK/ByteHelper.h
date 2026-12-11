#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_BYTEHELPER_TOHEX_1_OFFSET UNITYSDK_OFFSET(0x84167E0)
#define MIHOYO_SDK_BYTEHELPER_TOHEX_2_OFFSET UNITYSDK_OFFSET(0x8416990)
#define MIHOYO_SDK_BYTEHELPER_TOHEX_3_OFFSET UNITYSDK_OFFSET(0x8416AA0)
#define MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET UNITYSDK_OFFSET(0x8416580)
#define MIHOYO_SDK_BYTEHELPER_TOSTR_1_OFFSET UNITYSDK_OFFSET(0x84166E0)
#define MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET UNITYSDK_OFFSET(0x8416510)
#define MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_1_OFFSET UNITYSDK_OFFSET(0x8416BC0)
#define MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET UNITYSDK_OFFSET(0x84165F0)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_1_OFFSET UNITYSDK_OFFSET(0x8416740)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_2_OFFSET UNITYSDK_OFFSET(0x8416920)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_3_OFFSET UNITYSDK_OFFSET(0x8416C60)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_4_OFFSET UNITYSDK_OFFSET(0x8416CA0)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_5_OFFSET UNITYSDK_OFFSET(0x8416D40)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_6_OFFSET UNITYSDK_OFFSET(0x8416E60)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x8416680)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ByteHelper_TypeDefinitionIndex = 46315;

	class ByteHelper : public ::System::Object
	{
	public:
		static ::System::String* ToStr(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET))(E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::System::String* ToHex(::System::Byte E127E220E7FA5ED0)
		{
			return ((::System::String*(*)(::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET))(E127E220E7FA5ED0);
		}

		static ::System::String* Utf8ToStr(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Void WriteTo(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int16 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int16))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, E17A35E91D899C60);
		}

		static ::System::String* ToStr_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_TOSTR_1_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Void WriteTo_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_WRITETO_1_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, E17A35E91D899C60);
		}

		static ::System::String* ToHex_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_TOHEX_1_OFFSET))(E3FEC88589E9A39C, FE25F91B8C8E97FF);
		}

		static ::System::Void WriteTo_2(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_WRITETO_2_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, BB05D173188559F3);
		}

		static ::System::String* ToHex_2(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_TOHEX_2_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::String* ToHex_3(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_TOHEX_3_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		static ::System::String* Utf8ToStr_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_1_OFFSET))(E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::System::Void WriteTo_3(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Byte E17A35E91D899C60)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_WRITETO_3_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, E17A35E91D899C60);
		}

		static ::System::Void WriteTo_4(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::UInt32 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_WRITETO_4_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, E17A35E91D899C60);
		}

		static ::System::Void WriteTo_5(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::String* BAA4AFE69BFC32DF)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_WRITETO_5_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, BAA4AFE69BFC32DF);
		}

		static ::System::Void WriteTo_6(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::UInt16 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BYTEHELPER_WRITETO_6_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, E17A35E91D899C60);
		}
	};
}
