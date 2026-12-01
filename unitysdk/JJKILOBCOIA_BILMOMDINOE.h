#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LCMACDNFHMI;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

inline static constexpr unsigned int JJKILOBCOIA_BILMOMDINOE_TypeDefinitionIndex = 98847;

struct alignas(8) JJKILOBCOIA_BILMOMDINOE
{
	::System::Double CONHDECHJHO; // 0x10
	::System::Double GMMMOJMLICC; // 0x18
	::UnityEngine::AnimationCurve* FMOJCLMFEGG; // 0x20
	::UnityEngine::GameObject* HELDMIOBLGL; // 0x28
	::System::UInt32 MAIHFMOONFM; // 0x30
	::UnityEngine::Vector3 KDGAPPOEBGL; // 0x34
	::System::Single JOPNBINEJHM; // 0x40
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::LCMACDNFHMI*>* MLBBCHANIMD; // 0x48
};
