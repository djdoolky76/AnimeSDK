#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class UMdbSkeleton; }
namespace MdbEditor { class MdbSkeletalNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MDBEDITOR_MDBSKELETON_CONVERTSKELETON_OFFSET UNITYSDK_OFFSET(0x8419810)
#define MDBEDITOR_MDBSKELETON_CREATESKELETONFROMOBJECTHIERARCHY_OFFSET UNITYSDK_OFFSET(0x8419C00)
#define MDBEDITOR_MDBSKELETON_CREATESKELETONRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8419840)
#define MDBEDITOR_MDBSKELETON_GET_BASESKELETON_OFFSET UNITYSDK_OFFSET(0x84196D0)
#define MDBEDITOR_MDBSKELETON_GET_BONES_OFFSET UNITYSDK_OFFSET(0x841A400)
#define MDBEDITOR_MDBSKELETON_GET_SKELETONNAME_OFFSET UNITYSDK_OFFSET(0x8419BF0)
#define MDBEDITOR_MDBSKELETON_SET_BASESKELETON_OFFSET UNITYSDK_OFFSET(0x8419820)
#define MDBEDITOR_MDBSKELETON_SET_BONES_OFFSET UNITYSDK_OFFSET(0x8419830)
#define MDBEDITOR_MDBSKELETON_SET_SKELETONNAME_OFFSET UNITYSDK_OFFSET(0x8419800)
#define MDBEDITOR_MDBSKELETON__CTOR_OFFSET UNITYSDK_OFFSET(0x84196E0)

namespace MdbEditor
{
	inline static constexpr unsigned int MdbSkeleton_TypeDefinitionIndex = 46322;

	class MdbSkeleton : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::MdbEditor::MdbSkeletalNode*>* _Bones_k__BackingField; // 0x10
		::Mdb::UMdbSkeleton* _BaseSkeleton_k__BackingField; // 0x18
		::System::String* _SkeletonName_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* TransformCaches; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON__CTOR_OFFSET))(this);
		}

		::Mdb::UMdbSkeleton* get_BaseSkeleton()
		{
			return ((::Mdb::UMdbSkeleton*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_GET_BASESKELETON_OFFSET))(this);
		}

		::System::Void set_SkeletonName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_SET_SKELETONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ConvertSkeleton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_CONVERTSKELETON_OFFSET))(this);
		}

		::System::Void set_BaseSkeleton(::Mdb::UMdbSkeleton* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbSkeleton*))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_SET_BASESKELETON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Bones(::System::Collections::Generic::List_1<::MdbEditor::MdbSkeletalNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MdbEditor::MdbSkeletalNode*>*))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_SET_BONES_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 CreateSkeletonRecursive(::UnityEngine::Transform* E84B385F2D15E08E, ::UnityEngine::Transform* A6A7663D0819A508, ::System::Collections::Generic::List_1<::MdbEditor::MdbSkeletalNode*>* B870C43B1E295F4F, ::System::Int32 B412D7B9BF9A14DC, ::System::Collections::Generic::HashSet_1<::System::String*>* A04C02D4DEDF2C7D, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* EA535F362F1668A0)
		{
			return ((::System::Int32(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::MdbEditor::MdbSkeletalNode*>*, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_CREATESKELETONRECURSIVE_OFFSET))(E84B385F2D15E08E, A6A7663D0819A508, B870C43B1E295F4F, B412D7B9BF9A14DC, A04C02D4DEDF2C7D, EA535F362F1668A0);
		}

		::System::String* get_SkeletonName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_GET_SKELETONNAME_OFFSET))(this);
		}

		static ::MdbEditor::MdbSkeleton* CreateSkeletonFromObjectHierarchy(::System::String* AE107E8DEAFC0304, ::UnityEngine::GameObject* BC540AF61DCC47B7)
		{
			return ((::MdbEditor::MdbSkeleton*(*)(::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_CREATESKELETONFROMOBJECTHIERARCHY_OFFSET))(AE107E8DEAFC0304, BC540AF61DCC47B7);
		}

		::System::Collections::Generic::List_1<::MdbEditor::MdbSkeletalNode*>* get_Bones()
		{
			return ((::System::Collections::Generic::List_1<::MdbEditor::MdbSkeletalNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEDITOR_MDBSKELETON_GET_BONES_OFFSET))(this);
		}
	};
}
