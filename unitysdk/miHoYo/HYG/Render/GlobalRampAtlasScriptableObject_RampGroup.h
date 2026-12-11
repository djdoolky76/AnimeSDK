#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_RAMPGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB4B2650)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int GlobalRampAtlasScriptableObject_RampGroup_TypeDefinitionIndex = 7584;

	class GlobalRampAtlasScriptableObject_RampGroup : public ::System::Object
	{
	public:
		::System::String* rootPath; // 0x10
		::System::String* indexOffsetPropName; // 0x18
		::System::Int32 maxRampCount; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* rampList; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Texture2D*, ::System::Int32>* rampIndexDic; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GLOBALRAMPATLASSCRIPTABLEOBJECT_RAMPGROUP__CTOR_OFFSET))(this);
		}
	};
}
