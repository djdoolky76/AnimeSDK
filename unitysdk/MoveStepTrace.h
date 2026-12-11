#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MovePipelineKind.h"
#include "unitysdk/MovePipelineStep.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define MOVESTEPTRACE_APPEND_OFFSET UNITYSDK_OFFSET(0xC6E7730)
#define MOVESTEPTRACE_BEGINFRAME_OFFSET UNITYSDK_OFFSET(0xC6E7330)
#define MOVESTEPTRACE_CLEARTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xC6E7E90)
#define MOVESTEPTRACE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6E8530)
#define MOVESTEPTRACE_COMPARELINE_OFFSET UNITYSDK_OFFSET(0xC6E6050)
#define MOVESTEPTRACE_COMPARE_OFFSET UNITYSDK_OFFSET(0xC6E6940)
#define MOVESTEPTRACE_DUMP_OFFSET UNITYSDK_OFFSET(0xC6E7B10)
#define MOVESTEPTRACE_ENDFRAME_OFFSET UNITYSDK_OFFSET(0xC6E8850)
#define MOVESTEPTRACE_EXTRACTNUMBERS_OFFSET UNITYSDK_OFFSET(0xC6E65C0)
#define MOVESTEPTRACE_FMT_OFFSET UNITYSDK_OFFSET(0xC6E8340)
#define MOVESTEPTRACE_GET_CASETAG_OFFSET UNITYSDK_OFFSET(0xC6E84F0)
#define MOVESTEPTRACE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xC6E8680)
#define MOVESTEPTRACE_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xC6E6900)
#define MOVESTEPTRACE_GET_HASTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xC6E76B0)
#define MOVESTEPTRACE_GET_ISRECORDING_OFFSET UNITYSDK_OFFSET(0xC6E7DC0)
#define MOVESTEPTRACE_GET_RECORDCOUNT_OFFSET UNITYSDK_OFFSET(0xC6E84A0)
#define MOVESTEPTRACE_GET_TARGETENTITYGUID_OFFSET UNITYSDK_OFFSET(0xC6E9700)
#define MOVESTEPTRACE_RESET_OFFSET UNITYSDK_OFFSET(0xC6E8720)
#define MOVESTEPTRACE_SETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xC6E7200)
#define MOVESTEPTRACE_SET_CASETAG_OFFSET UNITYSDK_OFFSET(0xC6E86C0)
#define MOVESTEPTRACE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xC6E7D70)
#define MOVESTEPTRACE_SET_TARGETENTITYGUID_OFFSET UNITYSDK_OFFSET(0xC6E71A0)
#define MOVESTEPTRACE_SHOULDRECORD_OFFSET UNITYSDK_OFFSET(0xC6E7110)
#define MOVESTEPTRACE_SPLITLINES_OFFSET UNITYSDK_OFFSET(0xC6E6E80)
#define MOVESTEPTRACE_STEP_OFFSET UNITYSDK_OFFSET(0xC6E8090)
#define MOVESTEPTRACE_SWEEP_OFFSET UNITYSDK_OFFSET(0xC6E78D0)
#define MOVESTEPTRACE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6E7FC0)

inline static constexpr unsigned int MoveStepTrace_TypeDefinitionIndex = 13879;

class MoveStepTrace : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet__records()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0xF840, 2);
	}
	static ::System::Text::StringBuilder** StaticGet__line()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0xF848, 2);
	}
	static ::System::String** StaticGet__CaseTag_k__BackingField()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0xF850, 2);
	}
	static ::System::UInt64* StaticGet__TargetEntityGuid_k__BackingField()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0x8B60, 1);
	}
	static ::System::Int32* StaticGet__linesInFrame()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0x8B68, 1);
	}
	static ::System::Int32* StaticGet__frameIndex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0x8B6C, 1);
	}
	static ::UnityEngine::Vector3* StaticGet__frameStartPosition()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0x8B70, 1);
	}
	static ::System::Boolean* StaticGet__Enabled_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0x8B7C, 1);
	}
	static ::System::Boolean* StaticGet__frameOpen()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MoveStepTrace_TypeDefinitionIndex)->GetStaticField(0x8B7D, 1);
	}
	// static const ::System::Int32 MaxRecordsPerFrame = 0x20; // 0x0
	// static const ::System::Single DefaultNumericTolerance; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE__CCTOR_OFFSET))();
	}

	static ::System::String* CompareLine(::System::String* F42BD22B439C9AB7, ::System::String* E7E8A01DD4DA6BAB, ::System::Single E77ADE9303EA38A5)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_COMPARELINE_OFFSET))(F42BD22B439C9AB7, E7E8A01DD4DA6BAB, E77ADE9303EA38A5);
	}

	static ::System::Int32 get_FrameCount()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_GET_FRAMECOUNT_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Single>* ExtractNumbers(::System::String* FE365B8C6E97B6BF, ::System::String*& E2B90F633D445817)
	{
		return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_EXTRACTNUMBERS_OFFSET))(FE365B8C6E97B6BF, E2B90F633D445817);
	}

	static ::System::String* Compare(::System::String* F67C8A5027FD8332, ::System::String* E7E8A01DD4DA6BAB, ::System::Single E77ADE9303EA38A5)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_COMPARE_OFFSET))(F67C8A5027FD8332, E7E8A01DD4DA6BAB, E77ADE9303EA38A5);
	}

	static ::System::Boolean ShouldRecord()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_SHOULDRECORD_OFFSET))();
	}

	static ::System::Void set_TargetEntityGuid(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_SET_TARGETENTITYGUID_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void SetTargetEntity(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_SETTARGETENTITY_OFFSET))(FFD02C3754DD2B09);
	}

	static ::System::Void BeginFrame(::MovePipelineKind E4D88FAF5A363B9B, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::MovePipelineKind, ::UnityEngine::Vector3, ::System::UInt64))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_BEGINFRAME_OFFSET))(E4D88FAF5A363B9B, E9B0D312D0999C8E, FFD02C3754DD2B09);
	}

	static ::System::Void Sweep(::System::Int32 E1E0443C8C164786, ::System::Int32 B628FC1ED3FF86EE)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_SWEEP_OFFSET))(E1E0443C8C164786, B628FC1ED3FF86EE);
	}

	static ::System::String* Dump()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_DUMP_OFFSET))();
	}

	static ::System::Void set_Enabled(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_SET_ENABLED_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean get_IsRecording()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_GET_ISRECORDING_OFFSET))();
	}

	static ::System::Void ClearTargetEntity()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_CLEARTARGETENTITY_OFFSET))();
	}

	static ::System::Void Step(::MovePipelineStep A1201F449943CDAB)
	{
		return ((::System::Void(*)(::MovePipelineStep))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_STEP_OFFSET))(A1201F449943CDAB);
	}

	static ::System::String* Fmt(::System::Single E195662459BB85EA)
	{
		return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_FMT_OFFSET))(E195662459BB85EA);
	}

	static ::System::Int32 get_RecordCount()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_GET_RECORDCOUNT_OFFSET))();
	}

	static ::System::Void Append(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_APPEND_OFFSET))(A2844BA7B3ADC246);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* SplitLines(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_SPLITLINES_OFFSET))(A2844BA7B3ADC246);
	}

	static ::System::String* get_CaseTag()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_GET_CASETAG_OFFSET))();
	}

	static ::System::Boolean get_HasTargetEntity()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_GET_HASTARGETENTITY_OFFSET))();
	}

	static ::System::Void Clear()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_CLEAR_OFFSET))();
	}

	static ::System::Boolean get_Enabled()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_GET_ENABLED_OFFSET))();
	}

	static ::System::Void set_CaseTag(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_SET_CASETAG_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void Reset(::System::String* E59BDD5A4BD77A08)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_RESET_OFFSET))(E59BDD5A4BD77A08);
	}

	static ::System::Void EndFrame(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25, ::System::Boolean E0746FC7AC123AA1, ::System::Boolean E89DC02DC6AE3325, ::System::Boolean A48B0D990F082CCE, ::System::Boolean E4242C248C12EA2F, ::System::String* BC2EDED6FBC223B8)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MOVESTEPTRACE_ENDFRAME_OFFSET))(E9B0D312D0999C8E, E46944FC060AAF25, E0746FC7AC123AA1, E89DC02DC6AE3325, A48B0D990F082CCE, E4242C248C12EA2F, BC2EDED6FBC223B8);
	}

	static ::System::UInt64 get_TargetEntityGuid()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MOVESTEPTRACE_GET_TARGETENTITYGUID_OFFSET))();
	}
};
