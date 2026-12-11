#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define INERTIALBLENDINGSOLVER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB5D9610)
#define INERTIALBLENDINGSOLVER_GET_ISVALIDANDRUNNING_OFFSET UNITYSDK_OFFSET(0xB5D9600)
#define INERTIALBLENDINGSOLVER_INIT_OFFSET UNITYSDK_OFFSET(0xB5D9DD0)
#define INERTIALBLENDINGSOLVER_INTERNALSTARTBLEND_OFFSET UNITYSDK_OFFSET(0xB5D9970)
#define INERTIALBLENDINGSOLVER_TICKANDEVALUATE_OFFSET UNITYSDK_OFFSET(0xB5D9840)
#define INERTIALBLENDINGSOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xB5D9F40)

inline static constexpr unsigned int InertialBlendingSolver_TypeDefinitionIndex = 8115;

class InertialBlendingSolver : public ::System::Object
{
public:
	::System::Single duration; // 0x10
	::System::Single timer; // 0x14
	::System::Single delta; // 0x18
	::System::Boolean shouldInit; // 0x1C
	::System::Boolean hasInit; // 0x1D
	::System::Boolean isValid; // 0x1E
	::System::Boolean isRunning; // 0x1F
	::System::Single startPos; // 0x20
	::System::Single startPosPrev; // 0x24
	::System::Single targetPos; // 0x28
	::System::Single posDiff; // 0x2C
	::System::Boolean posDiffPositive; // 0x30
	::System::Byte _padding0[0x3];
	::System::Single startSpeed; // 0x34
	::System::Single startAceel; // 0x38
	::System::Byte _padding1[0x4];
	::Il2CppArray<::System::Single>* coeffs; // 0x40
	::UnityEngine::AnimationCurve* blendCurve; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGSOLVER__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsValidAndRunning()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGSOLVER_GET_ISVALIDANDRUNNING_OFFSET))(this);
	}

	::System::Single Evaluate(::System::Single E3528DD04464D710)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INERTIALBLENDINGSOLVER_EVALUATE_OFFSET))(this, E3528DD04464D710);
	}

	::System::Single TickAndEvaluate(::System::Single E137857F053F828C)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INERTIALBLENDINGSOLVER_TICKANDEVALUATE_OFFSET))(this, E137857F053F828C);
	}

	::System::Void Init(::System::Single FF896236646327A5, ::System::Single F9E6DA15282A7E83, ::System::Single A729875DF9D84702, ::System::Single BA05C3196D1C2BC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + INERTIALBLENDINGSOLVER_INIT_OFFSET))(this, FF896236646327A5, F9E6DA15282A7E83, A729875DF9D84702, BA05C3196D1C2BC4);
	}

	::System::Void InternalStartBlend()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGSOLVER_INTERNALSTARTBLEND_OFFSET))(this);
	}
};
