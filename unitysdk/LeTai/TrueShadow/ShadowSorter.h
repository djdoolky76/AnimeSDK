#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace LeTai::TrueShadow { class TrueShadow; }
namespace LeTai::TrueShadow { template <typename T> class IndexedSet_1; }
namespace System { class Object; }

#define LETAI_TRUESHADOW_SHADOWSORTER_ADDSORTENTRY_OFFSET UNITYSDK_OFFSET(0x13CFAD20)
#define LETAI_TRUESHADOW_SHADOWSORTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13CFB6B0)
#define LETAI_TRUESHADOW_SHADOWSORTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13CFB970)
#define LETAI_TRUESHADOW_SHADOWSORTER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x13CFB1B0)
#define LETAI_TRUESHADOW_SHADOWSORTER_REGISTER_OFFSET UNITYSDK_OFFSET(0x13CFB920)
#define LETAI_TRUESHADOW_SHADOWSORTER_SORT_OFFSET UNITYSDK_OFFSET(0x13CFB250)
#define LETAI_TRUESHADOW_SHADOWSORTER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x13CFB200)
#define LETAI_TRUESHADOW_SHADOWSORTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFAC90)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowSorter_TypeDefinitionIndex = 60388;

	class ShadowSorter : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::LeTai::TrueShadow::ShadowSorter** StaticGet_instance()
		{
			return (::LeTai::TrueShadow::ShadowSorter**)Il2CppClass::FromTypeDefinitionIndex(ShadowSorter_TypeDefinitionIndex)->GetStaticField(0x22D90, 2);
		}
		::LeTai::TrueShadow::IndexedSet_1<::LeTai::TrueShadow::TrueShadow*>* shadows; // 0x20
		::LeTai::TrueShadow::IndexedSet_1<::System::Object*>* sortGroups; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER__CTOR_OFFSET))(this);
		}

		::System::Void AddSortEntry(::LeTai::TrueShadow::TrueShadow* FE414EADE60D3495)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::TrueShadow*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_ADDSORTENTRY_OFFSET))(this, FE414EADE60D3495);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_ONAPPLICATIONQUIT_OFFSET))(this);
		}

		::System::Void UnRegister(::LeTai::TrueShadow::TrueShadow* FE414EADE60D3495)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::TrueShadow*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_UNREGISTER_OFFSET))(this, FE414EADE60D3495);
		}

		::System::Void Sort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_SORT_OFFSET))(this);
		}

		static ::LeTai::TrueShadow::ShadowSorter* get_Instance()
		{
			return ((::LeTai::TrueShadow::ShadowSorter*(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_GET_INSTANCE_OFFSET))();
		}

		::System::Void Register(::LeTai::TrueShadow::TrueShadow* FE414EADE60D3495)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::TrueShadow*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_REGISTER_OFFSET))(this, FE414EADE60D3495);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSORTER_LATEUPDATE_OFFSET))(this);
		}
	};
}
