#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoveCollisionMode.h"
#include "unitysdk/MovePipelineKind.h"
#include "unitysdk/MovePipelineStep.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MovePipelineInput.h"
#include "unitysdk/System/Span_1.h"

#define MOVEPIPELINESELECTOR_CATEGORYMASK_OFFSET UNITYSDK_OFFSET(0xB6DBD40)
#define MOVEPIPELINESELECTOR_HASCHARACTER_OFFSET UNITYSDK_OFFSET(0xB6DBDF0)
#define MOVEPIPELINESELECTOR_RESOLVEMODE_OFFSET UNITYSDK_OFFSET(0xB6DBCA0)
#define MOVEPIPELINESELECTOR_SELECTSEGMENT1_OFFSET UNITYSDK_OFFSET(0xB6DBE90)
#define MOVEPIPELINESELECTOR_SELECTSEGMENT2_OFFSET UNITYSDK_OFFSET(0xB6DC0A0)
#define MOVEPIPELINESELECTOR_SELECTSTEPS_1_OFFSET UNITYSDK_OFFSET(0xB6DC600)
#define MOVEPIPELINESELECTOR_SELECTSTEPS_OFFSET UNITYSDK_OFFSET(0xB6DC240)
#define MOVEPIPELINESELECTOR_SELECT_OFFSET UNITYSDK_OFFSET(0xB6DC490)
#define MOVEPIPELINESELECTOR_SWEEPMASK_OFFSET UNITYSDK_OFFSET(0xB6DC6D0)

inline static constexpr unsigned int MovePipelineSelector_TypeDefinitionIndex = 8409;

class MovePipelineSelector : public ::System::Object
{
public:
	// static const ::System::Int32 MaxStepsPerFrame = 0xE; // 0x0

	static ::MoveCollisionMode ResolveMode(::System::Boolean B884B7072ACB4134)
	{
		return ((::MoveCollisionMode(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_RESOLVEMODE_OFFSET))(B884B7072ACB4134);
	}

	static ::System::Int32 CategoryMask(::MoveCollisionMode AD0883B4E44D676B)
	{
		return ((::System::Int32(*)(::MoveCollisionMode))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_CATEGORYMASK_OFFSET))(AD0883B4E44D676B);
	}

	static ::System::Boolean HasCharacter(::MoveCollisionMode AD0883B4E44D676B)
	{
		return ((::System::Boolean(*)(::MoveCollisionMode))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_HASCHARACTER_OFFSET))(AD0883B4E44D676B);
	}

	static ::System::Int32 SelectSegment1(::MovePipelineKind E5BF7136563FAB18, ::MovePipelineInput& ED98CF975E7FF3B0, ::System::Span_1<::MovePipelineStep> F59855CCB64FDC35)
	{
		return ((::System::Int32(*)(::MovePipelineKind, ::MovePipelineInput&, ::System::Span_1<::MovePipelineStep>))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_SELECTSEGMENT1_OFFSET))(E5BF7136563FAB18, ED98CF975E7FF3B0, F59855CCB64FDC35);
	}

	static ::System::Int32 SelectSegment2(::MovePipelineInput& ED98CF975E7FF3B0, ::System::Boolean F1AFAB407B34B08F, ::System::Span_1<::MovePipelineStep> F59855CCB64FDC35)
	{
		return ((::System::Int32(*)(::MovePipelineInput&, ::System::Boolean, ::System::Span_1<::MovePipelineStep>))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_SELECTSEGMENT2_OFFSET))(ED98CF975E7FF3B0, F1AFAB407B34B08F, F59855CCB64FDC35);
	}

	static ::System::Int32 SelectSteps(::MovePipelineInput& ED98CF975E7FF3B0, ::System::Boolean F1AFAB407B34B08F, ::System::Span_1<::MovePipelineStep> F59855CCB64FDC35, ::MovePipelineKind& E5BF7136563FAB18)
	{
		return ((::System::Int32(*)(::MovePipelineInput&, ::System::Boolean, ::System::Span_1<::MovePipelineStep>, ::MovePipelineKind&))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_SELECTSTEPS_OFFSET))(ED98CF975E7FF3B0, F1AFAB407B34B08F, F59855CCB64FDC35, E5BF7136563FAB18);
	}

	static ::System::Int32 SelectSteps_1(::MovePipelineInput& ED98CF975E7FF3B0, ::System::Span_1<::MovePipelineStep> F59855CCB64FDC35, ::MovePipelineKind& E5BF7136563FAB18)
	{
		return ((::System::Int32(*)(::MovePipelineInput&, ::System::Span_1<::MovePipelineStep>, ::MovePipelineKind&))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_SELECTSTEPS_1_OFFSET))(ED98CF975E7FF3B0, F59855CCB64FDC35, E5BF7136563FAB18);
	}

	static ::MovePipelineKind Select(::MovePipelineInput& ED98CF975E7FF3B0)
	{
		return ((::MovePipelineKind(*)(::MovePipelineInput&))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_SELECT_OFFSET))(ED98CF975E7FF3B0);
	}

	static ::System::Int32 SweepMask(::MoveCollisionMode AD0883B4E44D676B, ::System::Int32 EF71615C1E3AB53F)
	{
		return ((::System::Int32(*)(::MoveCollisionMode, ::System::Int32))((::PBYTE)hIl2Cpp + MOVEPIPELINESELECTOR_SWEEPMASK_OFFSET))(AD0883B4E44D676B, EF71615C1E3AB53F);
	}
};
