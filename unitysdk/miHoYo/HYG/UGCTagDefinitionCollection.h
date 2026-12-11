#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/UGCTag.h"

class EditorGuid;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class UGCTagDefinition; }

#define MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_A68C32D5A312DF53_OFFSET UNITYSDK_OFFSET(0x863C7D0)
#define MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_AEFCA9945EE326AB_OFFSET UNITYSDK_OFFSET(0x863C740)
#define MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_B5C0423A6FB0CCAD_OFFSET UNITYSDK_OFFSET(0x863C880)
#define MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_FAE5A40D783754AD_OFFSET UNITYSDK_OFFSET(0x863C690)
#define MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x863C5C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCTagDefinitionCollection_TypeDefinitionIndex = 244;

	class UGCTagDefinitionCollection : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* A621CB2268B71399; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGCTagDefinition*>* tagDefs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION__CTOR_OFFSET))(this);
		}

		static ::System::Boolean FAE5A40D783754AD(::EditorGuid* B81161D96440F001, ::miHoYo::HYG::UGCTag& F4B3168828339311)
		{
			return ((::System::Boolean(*)(::EditorGuid*, ::miHoYo::HYG::UGCTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_FAE5A40D783754AD_OFFSET))(B81161D96440F001, F4B3168828339311);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::UGCTag>* AEFCA9945EE326AB()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::UGCTag>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_AEFCA9945EE326AB_OFFSET))();
		}

		static ::miHoYo::HYG::UGCTag A68C32D5A312DF53(::EditorGuid* B81161D96440F001)
		{
			return ((::miHoYo::HYG::UGCTag(*)(::EditorGuid*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_A68C32D5A312DF53_OFFSET))(B81161D96440F001);
		}

		static ::System::Void B5C0423A6FB0CCAD()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGDEFINITIONCOLLECTION_B5C0423A6FB0CCAD_OFFSET))();
		}
	};
}
