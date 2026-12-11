#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Entities/PostMoveUpdateAnimType.h"

class MoveAngleParam;
class SlopeDetectConfig;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOVESTATESCOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xB781D30)

inline static constexpr unsigned int MoveStateScObj_TypeDefinitionIndex = 8730;

class MoveStateScObj : public ::UnityEngine::ScriptableObject
{
public:
	::miHoYo::HYG::Entities::PostMoveUpdateAnimType _updatePostAnimType; // 0x18
	::System::Single inputthreshold; // 0x1C
	::System::Collections::Generic::List_1<::MoveAngleParam*>* _angleParams; // 0x20
	::System::Boolean _autoFly; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single _pushTime; // 0x2C
	::SlopeDetectConfig* slopeDetect; // 0x30
	::Il2CppArray<::System::Single>* predictRotSpeed; // 0x38
	::Il2CppArray<::System::Single>* predictLinearSpeed; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOVESTATESCOBJ__CTOR_OFFSET))(this);
	}
};
