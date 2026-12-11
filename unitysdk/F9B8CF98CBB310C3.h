#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::JsonGraph { class JsonConfig; }

#define F9B8CF98CBB310C3__CTOR_OFFSET UNITYSDK_OFFSET(0xA154E50)

inline static constexpr unsigned int F9B8CF98CBB310C3_TypeDefinitionIndex = 23936;

class F9B8CF98CBB310C3 : public ::System::Object
{
public:
	::System::Action_1<::miHoYo::HYG::JsonGraph::JsonConfig*>* B3D271288425E9AB; // 0x10
	::System::String* A9F9E221A29E823F; // 0x18
	::System::Type* F001312809ED3B48; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9B8CF98CBB310C3__CTOR_OFFSET))(this);
	}
};
