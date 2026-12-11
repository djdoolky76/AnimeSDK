#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x145FA2A0)
#define SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x145FA290)
#define SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_GET_RUNINSTALLER_OFFSET UNITYSDK_OFFSET(0x145FA3F0)
#define SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x145FA310)
#define SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x145FA390)
#define SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x145FA380)

namespace System::ComponentModel
{
	inline static constexpr unsigned int RunInstallerAttribute_TypeDefinitionIndex = 49561;

	class RunInstallerAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::RunInstallerAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::RunInstallerAttribute**)Il2CppClass::FromTypeDefinitionIndex(RunInstallerAttribute_TypeDefinitionIndex)->GetStaticField(0x26CA8, 2);
		}
		static ::System::ComponentModel::RunInstallerAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::RunInstallerAttribute**)Il2CppClass::FromTypeDefinitionIndex(RunInstallerAttribute_TypeDefinitionIndex)->GetStaticField(0x26CB0, 2);
		}
		static ::System::ComponentModel::RunInstallerAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::RunInstallerAttribute**)Il2CppClass::FromTypeDefinitionIndex(RunInstallerAttribute_TypeDefinitionIndex)->GetStaticField(0x26CB8, 2);
		}
		::System::Boolean _RunInstaller_k__BackingField; // 0x10

		::System::Void _ctor(::System::Boolean FAEB8B2E2D574081)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE__CTOR_OFFSET))(this, FAEB8B2E2D574081);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean get_RunInstaller()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNINSTALLERATTRIBUTE_GET_RUNINSTALLER_OFFSET))(this);
		}
	};
}
