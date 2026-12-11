#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Texture2D; }

#define F528F83B7C4D2B5B_F20C9780D44F7ED5_FB5C0CBCA6F47D99_OFFSET UNITYSDK_OFFSET(0xA238150)
#define F528F83B7C4D2B5B_F20C9780D44F7ED5__CTOR_OFFSET UNITYSDK_OFFSET(0xA2321B0)

inline static constexpr unsigned int F528F83B7C4D2B5B_F20C9780D44F7ED5_TypeDefinitionIndex = 24248;

class F528F83B7C4D2B5B_F20C9780D44F7ED5 : public ::System::Object
{
public:
	::System::Action_2<::System::Int32, ::UnityEngine::Texture2D*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F528F83B7C4D2B5B_F20C9780D44F7ED5__CTOR_OFFSET))(this);
	}

	::System::Void FB5C0CBCA6F47D99(::System::Int32 A315CCB7B9A70099, ::UnityEngine::Texture2D* AAE65349D7856E78)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + F528F83B7C4D2B5B_F20C9780D44F7ED5_FB5C0CBCA6F47D99_OFFSET))(this, A315CCB7B9A70099, AAE65349D7856E78);
	}
};
