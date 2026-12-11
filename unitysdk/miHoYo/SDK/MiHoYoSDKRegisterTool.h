#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCLOSEKEY_OFFSET UNITYSDK_OFFSET(0x846C320)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCREATEKEY_OFFSET UNITYSDK_OFFSET(0x846C860)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGGETVALUE_OFFSET UNITYSDK_OFFSET(0x846C240)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERGETSTRING_OFFSET UNITYSDK_OFFSET(0x846BD20)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERSETSTRING_OFFSET UNITYSDK_OFFSET(0x846C3A0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGOPENKEY_OFFSET UNITYSDK_OFFSET(0x846BC70)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGSETVALUEEX_OFFSET UNITYSDK_OFFSET(0x846C8F0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_STRINGTOUNIBUFFER_OFFSET UNITYSDK_OFFSET(0x846C170)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x846C9B0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x846BD00)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKRegisterTool_TypeDefinitionIndex = 46518;

	class MiHoYoSDKRegisterTool : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::MiHoYoSDKRegisterTool** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::MiHoYoSDKRegisterTool**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoSDKRegisterTool_TypeDefinitionIndex)->GetStaticField(0x4738, 2);
		}
		// static const ::System::String* REGISTRY_KEY_NAME; // 0x0
		// static const ::System::String* SOFTWARE; // 0x0
		// static const ::System::String* REGISTER_MODULE_NAME; // 0x0
		::System::Int64 HKEY_CURRENT_USER; // 0x10
		::System::Int32 RRF_RT_REG_SZ; // 0x18
		::System::Int32 REG_SZ; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL__CCTOR_OFFSET))();
		}

		static ::System::Int32 RegOpenKey(::System::Int64 ABA00D5EDFE18D6A, ::Il2CppArray<::System::Byte>* BF6EBB7C8B34A3E4, ::System::Int64& A313FD97047BBDEB)
		{
			return ((::System::Int32(*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGOPENKEY_OFFSET))(ABA00D5EDFE18D6A, BF6EBB7C8B34A3E4, A313FD97047BBDEB);
		}

		::System::String* RegisterGetString(::System::String* ABC48621E9588ED6)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERGETSTRING_OFFSET))(this, ABC48621E9588ED6);
		}

		static ::System::Int32 RegCloseKey(::System::Int64 A313FD97047BBDEB)
		{
			return ((::System::Int32(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCLOSEKEY_OFFSET))(A313FD97047BBDEB);
		}

		::System::Void RegisterSetString(::System::String* ABC48621E9588ED6, ::System::String* FA9A60DA2D887044)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERSETSTRING_OFFSET))(this, ABC48621E9588ED6, FA9A60DA2D887044);
		}

		static ::System::Int32 RegGetValue(::System::Int64 ABA00D5EDFE18D6A, ::Il2CppArray<::System::Byte>* BF6EBB7C8B34A3E4, ::Il2CppArray<::System::Byte>* B7E71C7CEA8530B4, ::System::Int32 EAD69B4B3902A6CD, ::System::Int32& F9E7B19FE9CB66D7, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& A13D67167655E42C)
		{
			return ((::System::Int32(*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&, ::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGGETVALUE_OFFSET))(ABA00D5EDFE18D6A, BF6EBB7C8B34A3E4, B7E71C7CEA8530B4, EAD69B4B3902A6CD, F9E7B19FE9CB66D7, BB05D173188559F3, A13D67167655E42C);
		}

		static ::System::Int32 RegCreateKey(::System::Int64 ABA00D5EDFE18D6A, ::Il2CppArray<::System::Byte>* BF6EBB7C8B34A3E4, ::System::Int64& A313FD97047BBDEB)
		{
			return ((::System::Int32(*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCREATEKEY_OFFSET))(ABA00D5EDFE18D6A, BF6EBB7C8B34A3E4, A313FD97047BBDEB);
		}

		static ::System::Int32 RegSetValueEx(::System::Int64 ABA00D5EDFE18D6A, ::Il2CppArray<::System::Byte>* B7E71C7CEA8530B4, ::System::Int32 F895A6CF963B76A5, ::System::Int32 F9E7B19FE9CB66D7, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A13D67167655E42C)
		{
			return ((::System::Int32(*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGSETVALUEEX_OFFSET))(ABA00D5EDFE18D6A, B7E71C7CEA8530B4, F895A6CF963B76A5, F9E7B19FE9CB66D7, BB05D173188559F3, A13D67167655E42C);
		}

		::Il2CppArray<::System::Byte>* StringToUniBuffer(::System::String* B5C4F7C798AA5F95)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_STRINGTOUNIBUFFER_OFFSET))(this, B5C4F7C798AA5F95);
		}
	};
}
