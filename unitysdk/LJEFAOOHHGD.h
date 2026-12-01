#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define LJEFAOOHHGD__CTOR_OFFSET UNITYSDK_OFFSET(0x16557050)

inline static constexpr unsigned int LJEFAOOHHGD_TypeDefinitionIndex = 61624;

class LJEFAOOHHGD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* GJHDCLCAOMM; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* ABEJAPOHCLO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEFAOOHHGD__CTOR_OFFSET))(this);
	}
};
