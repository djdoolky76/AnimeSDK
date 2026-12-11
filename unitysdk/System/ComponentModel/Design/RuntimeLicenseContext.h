#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/LicenseContext.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::Diagnostics { class TraceSwitch; }
namespace System::IO { class Stream; }
namespace System::Reflection { class Assembly; }

#define SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT_CASEINSENSITIVEMANIFESTRESOURCESTREAMLOOKUP_OFFSET UNITYSDK_OFFSET(0x14AAB490)
#define SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT_GETLOCALPATH_OFFSET UNITYSDK_OFFSET(0x14AAB3B0)
#define SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT_GETSAVEDLICENSEKEY_OFFSET UNITYSDK_OFFSET(0x14AAAC30)
#define SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AAB650)
#define SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A68D20)

namespace System::ComponentModel::Design
{
	inline static constexpr unsigned int RuntimeLicenseContext_TypeDefinitionIndex = 50407;

	class RuntimeLicenseContext : public ::System::ComponentModel::LicenseContext
	{
	public:
		static ::System::Diagnostics::TraceSwitch** StaticGet_s_runtimeLicenseContextSwitch()
		{
			return (::System::Diagnostics::TraceSwitch**)Il2CppClass::FromTypeDefinitionIndex(RuntimeLicenseContext_TypeDefinitionIndex)->GetStaticField(0x27410, 2);
		}
		::System::Collections::Hashtable* savedLicenseKeys; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT__CCTOR_OFFSET))();
		}

		::System::String* GetSavedLicenseKey(::System::Type* F001312809ED3B48, ::System::Reflection::Assembly* EC749BBE3D1F7024)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT_GETSAVEDLICENSEKEY_OFFSET))(this, F001312809ED3B48, EC749BBE3D1F7024);
		}

		::System::IO::Stream* CaseInsensitiveManifestResourceStreamLookup(::System::Reflection::Assembly* BFA11C305024254B, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::Reflection::Assembly*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT_CASEINSENSITIVEMANIFESTRESOURCESTREAMLOOKUP_OFFSET))(this, BFA11C305024254B, E72BDBB74FF9E4A2);
		}

		::System::String* GetLocalPath(::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_RUNTIMELICENSECONTEXT_GETLOCALPATH_OFFSET))(this, F13DBDEDEC1CD97D);
		}
	};
}
