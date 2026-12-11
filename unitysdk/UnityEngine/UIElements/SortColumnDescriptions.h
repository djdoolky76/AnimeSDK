#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine::UIElements { class SortColumnDescription; }

#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_ADD_CHANGED_OFFSET UNITYSDK_OFFSET(0x151DC6F0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_ADD_OFFSET UNITYSDK_OFFSET(0x151DC230)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_CLEAR_OFFSET UNITYSDK_OFFSET(0x151DBF30)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x151DC9C0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_COPYTO_OFFSET UNITYSDK_OFFSET(0x151DC860)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x151DC650)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x151DBDD0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x151DBE80)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_INSERT_OFFSET UNITYSDK_OFFSET(0x151DC2E0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_ONDESCRIPTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x151DC590)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_REMOVE_CHANGED_OFFSET UNITYSDK_OFFSET(0x151DC750)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_REMOVE_OFFSET UNITYSDK_OFFSET(0x151DC050)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x151DC5B0)
#define UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x151DC7B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SortColumnDescriptions_TypeDefinitionIndex = 48621;

	class SortColumnDescriptions : public ::System::Object
	{
	public:
		::System::Collections::Generic::IList_1<::UnityEngine::UIElements::SortColumnDescription*>* m_Descriptions; // 0x10
		::System::Action* changed; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_CLEAR_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::UIElements::SortColumnDescription* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescription*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_ADD_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void OnDescriptionChanged(::UnityEngine::UIElements::SortColumnDescription* A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescription*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_ONDESCRIPTIONCHANGED_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void add_changed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_ADD_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_changed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_REMOVE_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CopyTo(::Il2CppArray<::UnityEngine::UIElements::SortColumnDescription*>* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIElements::SortColumnDescription*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Boolean Remove(::UnityEngine::UIElements::SortColumnDescription* A647DED12DEDADCB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescription*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_REMOVE_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::SortColumnDescription*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::SortColumnDescription*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean Contains(::UnityEngine::UIElements::SortColumnDescription* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescription*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_CONTAINS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Insert(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::SortColumnDescription* A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::SortColumnDescription*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SORTCOLUMNDESCRIPTIONS_INSERT_OFFSET))(this, A49D34EC4D431153, A647DED12DEDADCB);
		}
	};
}
