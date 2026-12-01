#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

class HGLOPDGCOHB;
namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }

#define MOLEMOLE_DOWNLOADMANIFEST_BCKOKDFFIPO_OFFSET UNITYSDK_OFFSET(0x1BCD1610)
#define MOLEMOLE_DOWNLOADMANIFEST_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1BCD1420)
#define MOLEMOLE_DOWNLOADMANIFEST_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1BCD13E0)
#define MOLEMOLE_DOWNLOADMANIFEST__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCD1600)

namespace MoleMole
{
	inline static constexpr unsigned int DownloadManifest_TypeDefinitionIndex = 40428;

	class DownloadManifest : public ::System::Object
	{
	public:
		::System::String* remoteParentDir; // 0x10
		::Il2CppArray<::MoleMole::DownloadFileInfo*>* files; // 0x18
		::Il2CppArray<::PMLKMDCLHPG>* packages; // 0x20
		::Il2CppArray<::PMLKMDCLHPG>* basePackages; // 0x28
		::Il2CppArray<::PMLKMDCLHPG>* baseOnlyPackages; // 0x30
		::Il2CppArray<::System::Int32>* baseOnlyTitles; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADMANIFEST__CTOR_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADMANIFEST_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADMANIFEST_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::HGLOPDGCOHB* BCKOKDFFIPO()
		{
			return ((::HGLOPDGCOHB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DOWNLOADMANIFEST_BCKOKDFFIPO_OFFSET))(this);
		}
	};
}
