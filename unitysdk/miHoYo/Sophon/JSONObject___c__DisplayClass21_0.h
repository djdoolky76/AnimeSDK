#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace MiHoYo::Sophon { class JSONNode; }
namespace System { class String; }

#define MIHOYO_SOPHON_JSONOBJECT___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8539AC0)
#define MIHOYO_SOPHON_JSONOBJECT___C__DISPLAYCLASS21_0__REMOVE_B__0_OFFSET UNITYSDK_OFFSET(0x853A490)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONObject___c__DisplayClass21_0_TypeDefinitionIndex = 47051;

	class JSONObject___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::MiHoYo::Sophon::JSONNode* aNode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _Remove_b__0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*> FCA4B99E91E47FFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT___C__DISPLAYCLASS21_0__REMOVE_B__0_OFFSET))(this, FCA4B99E91E47FFB);
		}
	};
}
