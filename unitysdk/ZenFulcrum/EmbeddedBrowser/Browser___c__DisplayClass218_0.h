#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace ZenFulcrum::EmbeddedBrowser { class Browser; }
namespace ZenFulcrum::EmbeddedBrowser { class JSONNode; }
namespace ZenFulcrum::EmbeddedBrowser { template <typename T> class Promise_1; }

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS218_0__CTOR_OFFSET UNITYSDK_OFFSET(0x153B54F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS218_0__EVALJS_B__0_OFFSET UNITYSDK_OFFSET(0x153BE8F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS218_0__EVALJS_B__1_OFFSET UNITYSDK_OFFSET(0x153BEA90)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int Browser___c__DisplayClass218_0_TypeDefinitionIndex = 56917;

	class Browser___c__DisplayClass218_0 : public ::System::Object
	{
	public:
		::System::String* resultJS; // 0x10
		::ZenFulcrum::EmbeddedBrowser::Browser* __4__this; // 0x18
		::ZenFulcrum::EmbeddedBrowser::Promise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* promise; // 0x20
		::System::String* scriptURL; // 0x28
		::System::Boolean block; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 timeout; // 0x34
		::System::Int32 id; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS218_0__CTOR_OFFSET))(this);
		}

		::System::Void _EvalJS_b__0(::ZenFulcrum::EmbeddedBrowser::JSONNode* B46EDD121193FFAE, ::System::Boolean EA86D77424FAEFA4)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS218_0__EVALJS_B__0_OFFSET))(this, B46EDD121193FFAE, EA86D77424FAEFA4);
		}

		::System::Void _EvalJS_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER___C__DISPLAYCLASS218_0__EVALJS_B__1_OFFSET))(this);
		}
	};
}
