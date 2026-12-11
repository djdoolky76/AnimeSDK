#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace HYGTools::Dyeing::Data { class PreviewGroupItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO_ADDGROUP_OFFSET UNITYSDK_OFFSET(0xC07F4C0)
#define HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO_GETGROUP_OFFSET UNITYSDK_OFFSET(0xC07F3A0)
#define HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO_REMOVEGROUP_OFFSET UNITYSDK_OFFSET(0xC07F630)
#define HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xC07F780)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int PreviewGroupConfigSO_TypeDefinitionIndex = 11413;

	class PreviewGroupConfigSO : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* DefaultAssetPath; // 0x0
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::PreviewGroupItem*>* groups; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO__CTOR_OFFSET))(this);
		}

		::HYGTools::Dyeing::Data::PreviewGroupItem* GetGroup(::System::Int32 A49D34EC4D431153)
		{
			return ((::HYGTools::Dyeing::Data::PreviewGroupItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO_GETGROUP_OFFSET))(this, A49D34EC4D431153);
		}

		::HYGTools::Dyeing::Data::PreviewGroupItem* AddGroup(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::HYGTools::Dyeing::Data::PreviewGroupItem*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO_ADDGROUP_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean RemoveGroup(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_PREVIEWGROUPCONFIGSO_REMOVEGROUP_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
