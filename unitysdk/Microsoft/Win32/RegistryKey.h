#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Microsoft/Win32/RegistryHive.h"
#include "unitysdk/Microsoft/Win32/RegistryKeyPermissionCheck.h"
#include "unitysdk/Microsoft/Win32/RegistryKey_StateFlags.h"
#include "unitysdk/Microsoft/Win32/RegistryValueOptions.h"
#include "unitysdk/Microsoft/Win32/RegistryView.h"
#include "unitysdk/System/MarshalByRefObject.h"

namespace Microsoft::Win32::SafeHandles { class SafeRegistryHandle; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MICROSOFT_WIN32_REGISTRYKEY_CLOSEPERFDATAKEY_OFFSET UNITYSDK_OFFSET(0x143ADB90)
#define MICROSOFT_WIN32_REGISTRYKEY_CLOSE_OFFSET UNITYSDK_OFFSET(0x143AF100)
#define MICROSOFT_WIN32_REGISTRYKEY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x143AF110)
#define MICROSOFT_WIN32_REGISTRYKEY_ENSURENOTDISPOSED_OFFSET UNITYSDK_OFFSET(0x143AE5A0)
#define MICROSOFT_WIN32_REGISTRYKEY_FIXUPNAME_OFFSET UNITYSDK_OFFSET(0x143AFA00)
#define MICROSOFT_WIN32_REGISTRYKEY_FIXUPPATH_OFFSET UNITYSDK_OFFSET(0x143AF7A0)
#define MICROSOFT_WIN32_REGISTRYKEY_GETREGISTRYKEYACCESS_OFFSET UNITYSDK_OFFSET(0x143AF9E0)
#define MICROSOFT_WIN32_REGISTRYKEY_GETSUBKEYNAMES_OFFSET UNITYSDK_OFFSET(0x143AF530)
#define MICROSOFT_WIN32_REGISTRYKEY_GETSUBKEYPERMISSIONCHECK_OFFSET UNITYSDK_OFFSET(0x143AF900)
#define MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET UNITYSDK_OFFSET(0x143B0640)
#define MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETSUBKEYNAMESCORE_OFFSET UNITYSDK_OFFSET(0x143ADCE0)
#define MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETSUBKEYNAMES_OFFSET UNITYSDK_OFFSET(0x143AF5E0)
#define MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETVALUECORE_OFFSET UNITYSDK_OFFSET(0x143AE5D0)
#define MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETVALUE_OFFSET UNITYSDK_OFFSET(0x143AE560)
#define MICROSOFT_WIN32_REGISTRYKEY_INTERNALOPENSUBKEYCORE_OFFSET UNITYSDK_OFFSET(0x143AFB40)
#define MICROSOFT_WIN32_REGISTRYKEY_INTERNALSUBKEYCOUNTCORE_OFFSET UNITYSDK_OFFSET(0x143B0340)
#define MICROSOFT_WIN32_REGISTRYKEY_INTERNALSUBKEYCOUNT_OFFSET UNITYSDK_OFFSET(0x143AF920)
#define MICROSOFT_WIN32_REGISTRYKEY_ISPERFDATAKEY_OFFSET UNITYSDK_OFFSET(0x143AF690)
#define MICROSOFT_WIN32_REGISTRYKEY_ISSYSTEMKEY_OFFSET UNITYSDK_OFFSET(0x143AF9F0)
#define MICROSOFT_WIN32_REGISTRYKEY_OPENBASEKEYCORE_OFFSET UNITYSDK_OFFSET(0x143AEF90)
#define MICROSOFT_WIN32_REGISTRYKEY_OPENBASEKEY_OFFSET UNITYSDK_OFFSET(0x143AEF30)
#define MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_1_OFFSET UNITYSDK_OFFSET(0x143ADB20)
#define MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET UNITYSDK_OFFSET(0x143ADAB0)
#define MICROSOFT_WIN32_REGISTRYKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143AF9B0)
#define MICROSOFT_WIN32_REGISTRYKEY_VALIDATEKEYNAME_OFFSET UNITYSDK_OFFSET(0x143AF490)
#define MICROSOFT_WIN32_REGISTRYKEY_VALIDATEKEYVIEW_OFFSET UNITYSDK_OFFSET(0x143ADCA0)
#define MICROSOFT_WIN32_REGISTRYKEY_WIN32ERROR_OFFSET UNITYSDK_OFFSET(0x143AE130)
#define MICROSOFT_WIN32_REGISTRYKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0x143AF310)
#define MICROSOFT_WIN32_REGISTRYKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x143AF6C0)

namespace Microsoft::Win32
{
	inline static constexpr unsigned int RegistryKey_TypeDefinitionIndex = 43305;

	class RegistryKey : public ::System::MarshalByRefObject
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_hkeyNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0x2CE20, 2);
		}
		static ::System::IntPtr* StaticGet_HKEY_LOCAL_MACHINE()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0xD3B0, 1);
		}
		static ::System::IntPtr* StaticGet_HKEY_CURRENT_CONFIG()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0xD3B8, 1);
		}
		static ::System::IntPtr* StaticGet_HKEY_CLASSES_ROOT()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0xD3C0, 1);
		}
		static ::System::IntPtr* StaticGet_HKEY_CURRENT_USER()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0xD3C8, 1);
		}
		static ::System::IntPtr* StaticGet_HKEY_DYN_DATA()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0xD3D0, 1);
		}
		static ::System::IntPtr* StaticGet_HKEY_USERS()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0xD3D8, 1);
		}
		static ::System::IntPtr* StaticGet_HKEY_PERFORMANCE_DATA()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RegistryKey_TypeDefinitionIndex)->GetStaticField(0xD3E0, 1);
		}
		::Microsoft::Win32::SafeHandles::SafeRegistryHandle* _hkey; // 0x18
		::System::String* _keyName; // 0x20
		::Microsoft::Win32::RegistryKey_StateFlags _state; // 0x28
		::Microsoft::Win32::RegistryView _regView; // 0x2C
		::System::Boolean _remoteKey; // 0x30
		::System::Byte _padding0[0x3];
		::Microsoft::Win32::RegistryKeyPermissionCheck _checkMode; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* B877119CDD514B2C, ::System::Boolean BC58BA9AB8EB79E5, ::System::Boolean B89EA43239C8CA15, ::System::Boolean E6AF152FAAD22078, ::System::Boolean BF7CE7EB5A068401, ::Microsoft::Win32::RegistryView B2E557FD16404181)
		{
			return ((::System::Void(*)(::PVOID, ::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Microsoft::Win32::RegistryView))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY__CTOR_OFFSET))(this, B877119CDD514B2C, BC58BA9AB8EB79E5, B89EA43239C8CA15, E6AF152FAAD22078, BF7CE7EB5A068401, B2E557FD16404181);
		}

		::Microsoft::Win32::RegistryKey* OpenSubKey(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Microsoft::Win32::RegistryKey*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ClosePerfDataKey()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_CLOSEPERFDATAKEY_OFFSET))(this);
		}

		static ::System::Void ValidateKeyView(::Microsoft::Win32::RegistryView B2E557FD16404181)
		{
			return ((::System::Void(*)(::Microsoft::Win32::RegistryView))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_VALIDATEKEYVIEW_OFFSET))(B2E557FD16404181);
		}

		::Il2CppArray<::System::String*>* InternalGetSubKeyNamesCore(::System::Int32 BBC887C3EFEE0ADB)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETSUBKEYNAMESCORE_OFFSET))(this, BBC887C3EFEE0ADB);
		}

		::System::Object* InternalGetValue(::System::String* E72BDBB74FF9E4A2, ::System::Object* B4A7C8BA7EECA1DB, ::System::Boolean F543374FF6D264D6, ::System::Boolean A6C4B5421619E455)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETVALUE_OFFSET))(this, E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB, F543374FF6D264D6, A6C4B5421619E455);
		}

		static ::Microsoft::Win32::RegistryKey* OpenBaseKey(::Microsoft::Win32::RegistryHive ABA00D5EDFE18D6A, ::Microsoft::Win32::RegistryView B2E557FD16404181)
		{
			return ((::Microsoft::Win32::RegistryKey*(*)(::Microsoft::Win32::RegistryHive, ::Microsoft::Win32::RegistryView))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_OPENBASEKEY_OFFSET))(ABA00D5EDFE18D6A, B2E557FD16404181);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_CLOSE_OFFSET))(this);
		}

		static ::System::Void ValidateKeyName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_VALIDATEKEYNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::String*>* GetSubKeyNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_GETSUBKEYNAMES_OFFSET))(this);
		}

		::System::Void Win32Error(::System::Int32 A24737F408AC5048, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_WIN32ERROR_OFFSET))(this, A24737F408AC5048, B672955B96487E21);
		}

		static ::Microsoft::Win32::RegistryKey* OpenBaseKeyCore(::Microsoft::Win32::RegistryHive ED41CAB4CF13EA5B, ::Microsoft::Win32::RegistryView B2E557FD16404181)
		{
			return ((::Microsoft::Win32::RegistryKey*(*)(::Microsoft::Win32::RegistryHive, ::Microsoft::Win32::RegistryView))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_OPENBASEKEYCORE_OFFSET))(ED41CAB4CF13EA5B, B2E557FD16404181);
		}

		static ::System::Void FixupPath(::System::Text::StringBuilder* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_FIXUPPATH_OFFSET))(F3750C4E81B54C2E);
		}

		::Microsoft::Win32::RegistryKeyPermissionCheck GetSubKeyPermissionCheck(::System::Boolean E72010D932A62DEC)
		{
			return ((::Microsoft::Win32::RegistryKeyPermissionCheck(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_GETSUBKEYPERMISSIONCHECK_OFFSET))(this, E72010D932A62DEC);
		}

		::Il2CppArray<::System::String*>* InternalGetSubKeyNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETSUBKEYNAMES_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_TOSTRING_OFFSET))(this);
		}

		static ::System::Int32 GetRegistryKeyAccess(::System::Boolean B57C103C782FFD40)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_GETREGISTRYKEYACCESS_OFFSET))(B57C103C782FFD40);
		}

		::System::Boolean IsSystemKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_ISSYSTEMKEY_OFFSET))(this);
		}

		static ::System::String* FixupName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_FIXUPNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void EnsureNotDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_ENSURENOTDISPOSED_OFFSET))(this);
		}

		::Microsoft::Win32::RegistryKey* InternalOpenSubKeyCore(::System::String* E72BDBB74FF9E4A2, ::System::Boolean BC58BA9AB8EB79E5, ::System::Boolean F124D9BB743B618E)
		{
			return ((::Microsoft::Win32::RegistryKey*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_INTERNALOPENSUBKEYCORE_OFFSET))(this, E72BDBB74FF9E4A2, BC58BA9AB8EB79E5, F124D9BB743B618E);
		}

		::System::Object* InternalGetValueCore(::System::String* E72BDBB74FF9E4A2, ::System::Object* B4A7C8BA7EECA1DB, ::System::Boolean F543374FF6D264D6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_INTERNALGETVALUECORE_OFFSET))(this, E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB, F543374FF6D264D6);
		}

		::System::Int32 InternalSubKeyCountCore()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_INTERNALSUBKEYCOUNTCORE_OFFSET))(this);
		}

		::System::Object* GetValue(::System::String* E72BDBB74FF9E4A2, ::System::Object* B4A7C8BA7EECA1DB, ::Microsoft::Win32::RegistryValueOptions ACC27FDF5E202582)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Object*, ::Microsoft::Win32::RegistryValueOptions))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_GETVALUE_OFFSET))(this, E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB, ACC27FDF5E202582);
		}

		::System::Boolean IsPerfDataKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_ISPERFDATAKEY_OFFSET))(this);
		}

		::System::Int32 InternalSubKeyCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_INTERNALSUBKEYCOUNT_OFFSET))(this);
		}

		::Microsoft::Win32::RegistryKey* OpenSubKey_1(::System::String* E72BDBB74FF9E4A2, ::System::Boolean BC58BA9AB8EB79E5)
		{
			return ((::Microsoft::Win32::RegistryKey*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_OPENSUBKEY_1_OFFSET))(this, E72BDBB74FF9E4A2, BC58BA9AB8EB79E5);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_REGISTRYKEY_DISPOSE_OFFSET))(this);
		}
	};
}
