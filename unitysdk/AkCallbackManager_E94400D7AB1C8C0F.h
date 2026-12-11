#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class AkCallbackManager_BDEF9B4004C5B05E;
class AkCallbackManager_FEF6427C2B273D0F;
namespace System { template <typename T1, typename T2> class Func_2; }

#define AKCALLBACKMANAGER_E94400D7AB1C8C0F_E7A9E3A0D03814B2_OFFSET UNITYSDK_OFFSET(0x6109960)
#define AKCALLBACKMANAGER_E94400D7AB1C8C0F_FE5995308FAA3E3D_OFFSET UNITYSDK_OFFSET(0x6109920)
#define AKCALLBACKMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x61098D0)
#define AKCALLBACKMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x6109910)

inline static constexpr unsigned int AkCallbackManager_E94400D7AB1C8C0F_TypeDefinitionIndex = 55830;

class AkCallbackManager_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>, ::System::Object*>** StaticGet_BD6860BB0748C14D()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x140, 2);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>, ::System::Object*>** StaticGet_A68646B7CF9B8FDA()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x148, 2);
	}
	static ::AkCallbackManager_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AkCallbackManager_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x150, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::AkCallbackManager_BDEF9B4004C5B05E* FE5995308FAA3E3D(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> FCED883F1183EB37)
	{
		return ((::AkCallbackManager_BDEF9B4004C5B05E*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_E94400D7AB1C8C0F_FE5995308FAA3E3D_OFFSET))(this, FCED883F1183EB37);
	}

	::AkCallbackManager_FEF6427C2B273D0F* E7A9E3A0D03814B2(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> FCED883F1183EB37)
	{
		return ((::AkCallbackManager_FEF6427C2B273D0F*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_E94400D7AB1C8C0F_E7A9E3A0D03814B2_OFFSET))(this, FCED883F1183EB37);
	}
};
