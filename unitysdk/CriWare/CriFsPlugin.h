#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIWARE_CRIFSPLUGIN_CRIFSLOADER_GETRETRYCOUNT_OFFSET UNITYSDK_OFFSET(0xD93BAE0)
#define CRIWARE_CRIFSPLUGIN_CRIFS_SETREADDEVICEENABLED_OFFSET UNITYSDK_OFFSET(0xD93BEA0)
#define CRIWARE_CRIFSPLUGIN_CRIWARE47645696_OFFSET UNITYSDK_OFFSET(0xD93BCA0)
#define CRIWARE_CRIFSPLUGIN_CRIWARE73E26CCB_OFFSET UNITYSDK_OFFSET(0xD93BF30)
#define CRIWARE_CRIFSPLUGIN_CRIWARE7F5CF698_OFFSET UNITYSDK_OFFSET(0xD93BD30)
#define CRIWARE_CRIFSPLUGIN_CRIWARE8BE8B0FD_OFFSET UNITYSDK_OFFSET(0xD93BC20)
#define CRIWARE_CRIFSPLUGIN_CRIWAREACF30831_OFFSET UNITYSDK_OFFSET(0xD93BB60)
#define CRIWARE_CRIFSPLUGIN_FINALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0xD90AA70)
#define CRIWARE_CRIFSPLUGIN_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD935690)
#define CRIWARE_CRIFSPLUGIN_INITIALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0xD90CD50)
#define CRIWARE_CRIFSPLUGIN_ISLIBRARYINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD8E4E90)
#define CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET UNITYSDK_OFFSET(0xD90CD40)
#define CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET UNITYSDK_OFFSET(0xD93BF20)
#define CRIWARE_CRIFSPLUGIN_SETCONFIGPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD90CC40)
#define CRIWARE_CRIFSPLUGIN_SETDATADECOMPRESSIONTHREADPRIORITYEXPERIMENTALANDROID_OFFSET UNITYSDK_OFFSET(0xD93BB50)
#define CRIWARE_CRIFSPLUGIN_SETMEMORYFILESYSTEMTHREADPRIORITYEXPERIMENTALANDROID_OFFSET UNITYSDK_OFFSET(0xD93BC90)
#define CRIWARE_CRIFSPLUGIN_SETREADDEVICEENABLED_OFFSET UNITYSDK_OFFSET(0xD93BDA0)
#define CRIWARE_CRIFSPLUGIN__CCTOR_OFFSET UNITYSDK_OFFSET(0xD93BD10)

namespace CriWare
{
	inline static constexpr unsigned int CriFsPlugin_TypeDefinitionIndex = 57456;

	class CriFsPlugin : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_defaultInstallBufferSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CriFsPlugin_TypeDefinitionIndex)->GetStaticField(0x9C1C, 1);
		}
		static ::System::Int32* StaticGet_initializationCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CriFsPlugin_TypeDefinitionIndex)->GetStaticField(0x9C20, 1);
		}
		static ::System::Int32* StaticGet_installBufferSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CriFsPlugin_TypeDefinitionIndex)->GetStaticField(0x9C24, 1);
		}
		static ::System::Boolean* StaticGet_isConfigured()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CriFsPlugin_TypeDefinitionIndex)->GetStaticField(0x9C28, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN__CCTOR_OFFSET))();
		}

		static ::System::UInt32 criFsLoader_GetRetryCount()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_CRIFSLOADER_GETRETRYCOUNT_OFFSET))();
		}

		static ::System::Void SetConfigAdditionalParameters_ANDROID(::System::Int32 B11E45417782AE9B)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET))(B11E45417782AE9B);
		}

		static ::System::Void SetDataDecompressionThreadPriorityExperimentalAndroid(::System::Int32 A528B6BA42758DF7)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_SETDATADECOMPRESSIONTHREADPRIORITYEXPERIMENTALANDROID_OFFSET))(A528B6BA42758DF7);
		}

		static ::System::Void CRIWAREACF30831(::System::Int32 F512104BA0D8B466, ::System::Int32 E6ED08D3D59E122E, ::System::Int32 B57954ABC003D7FD, ::System::Int32 BAAABD3BFCBC3C38, ::System::Boolean A7847FEF137EA71C, ::System::Boolean E4C533FF1B66E475)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_CRIWAREACF30831_OFFSET))(F512104BA0D8B466, E6ED08D3D59E122E, B57954ABC003D7FD, BAAABD3BFCBC3C38, A7847FEF137EA71C, E4C533FF1B66E475);
		}

		static ::System::Void CRIWARE8BE8B0FD()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_CRIWARE8BE8B0FD_OFFSET))();
		}

		static ::System::Void SetMemoryFileSystemThreadPriorityExperimentalAndroid(::System::Int32 A528B6BA42758DF7)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_SETMEMORYFILESYSTEMTHREADPRIORITYEXPERIMENTALANDROID_OFFSET))(A528B6BA42758DF7);
		}

		static ::System::Void CRIWARE47645696()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_CRIWARE47645696_OFFSET))();
		}

		static ::System::Void FinalizeLibrary()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_FINALIZELIBRARY_OFFSET))();
		}

		static ::System::Void SetConfigParameters(::System::Int32 F512104BA0D8B466, ::System::Int32 E6ED08D3D59E122E, ::System::Int32 B57954ABC003D7FD, ::System::Int32 ABE2398346C625B4, ::System::Int32 BAAABD3BFCBC3C38, ::System::Boolean A7847FEF137EA71C, ::System::Boolean E4C533FF1B66E475)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_SETCONFIGPARAMETERS_OFFSET))(F512104BA0D8B466, E6ED08D3D59E122E, B57954ABC003D7FD, ABE2398346C625B4, BAAABD3BFCBC3C38, A7847FEF137EA71C, E4C533FF1B66E475);
		}

		static ::System::Boolean get_isInitialized()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_GET_ISINITIALIZED_OFFSET))();
		}

		static ::System::Boolean CRIWARE7F5CF698()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_CRIWARE7F5CF698_OFFSET))();
		}

		static ::System::Void SetReadDeviceEnabled(::System::Int32 A0EB5168C0F1C739, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_SETREADDEVICEENABLED_OFFSET))(A0EB5168C0F1C739, A22745965382A559);
		}

		static ::System::Void SetConfigAdditionalParameters_EDITOR(::System::Int32 ADA241815A428390)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET))(ADA241815A428390);
		}

		static ::System::Boolean IsLibraryInitialized()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_ISLIBRARYINITIALIZED_OFFSET))();
		}

		static ::System::Void InitializeLibrary()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_INITIALIZELIBRARY_OFFSET))();
		}

		static ::System::UInt32 CRIWARE73E26CCB()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_CRIWARE73E26CCB_OFFSET))();
		}

		static ::System::Int32 criFs_SetReadDeviceEnabled(::System::Int32 B4CECD29DA6ABBBC, ::System::Boolean A22745965382A559)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSPLUGIN_CRIFS_SETREADDEVICEENABLED_OFFSET))(B4CECD29DA6ABBBC, A22745965382A559);
		}
	};
}
