#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SceneMatchPriority.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define F829AA95B4AAE318_A50F25EF381FE9C2_OFFSET UNITYSDK_OFFSET(0xA8F2B10)

inline static constexpr unsigned int F829AA95B4AAE318_TypeDefinitionIndex = 3530;

class F829AA95B4AAE318 : public ::System::Object
{
public:
	// static const ::System::Int32 B43365218A844534 = 0x83A; // 0x0

	static ::System::Void A50F25EF381FE9C2(::Proto::SceneMatchPriority A299E782D6C666C7, ::System::Single B193174D73110F65, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::Proto::SceneMatchPriority, ::System::Single, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + F829AA95B4AAE318_A50F25EF381FE9C2_OFFSET))(A299E782D6C666C7, B193174D73110F65, B3D271288425E9AB);
	}
};
