#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_BIND_OFFSET UNITYSDK_OFFSET(0xA9F3900)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_EXECUTEMENUPATH_OFFSET UNITYSDK_OFFSET(0xA9F3860)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA9F3E10)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_START_OFFSET UNITYSDK_OFFSET(0xA9F3C60)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F3790)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngIconPrefabSelector_TypeDefinitionIndex = 526;

	class PrefabToPngIconPrefabSelector : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x20
		::System::Boolean autoApplyOnSelect; // 0x28
		::System::Byte _padding0[0x7];
		::System::String* selectionMenuPath; // 0x30
		::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* _mgr; // 0x38
		::System::Boolean _bound; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteMenuPath(::System::String* E3DA5D5ACE40983C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_EXECUTEMENUPATH_OFFSET))(this, E3DA5D5ACE40983C);
		}

		::System::Void Bind(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_BIND_OFFSET))(this, E8A2DC0017D913C8);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_ONDESTROY_OFFSET))(this);
		}
	};
}
