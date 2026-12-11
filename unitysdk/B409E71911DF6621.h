#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::AI { class SequenceTheaterEntry; }

#define B409E71911DF6621_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB2EFF50)
#define B409E71911DF6621_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB2F0D60)
#define B409E71911DF6621_B36CE11014376068_OFFSET UNITYSDK_OFFSET(0xB2F0980)
#define B409E71911DF6621_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB2F09A0)
#define B409E71911DF6621_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB2F0D30)
#define B409E71911DF6621_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB2EFF60)
#define B409E71911DF6621_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB2F0C40)
#define B409E71911DF6621_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB2F0990)
#define B409E71911DF6621_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB2F0C30)
#define B409E71911DF6621_E25C140376B422D7_OFFSET UNITYSDK_OFFSET(0xB2EFF70)
#define B409E71911DF6621_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB2EFD80)
#define B409E71911DF6621_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB2EFD90)
#define B409E71911DF6621_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB2F0B20)
#define B409E71911DF6621_EC6BCDFA539E2A4F_OFFSET UNITYSDK_OFFSET(0xB2F0D20)
#define B409E71911DF6621_F4FAE7D05F98204C_OFFSET UNITYSDK_OFFSET(0xB2F0530)
#define B409E71911DF6621_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB2F08E0)
#define B409E71911DF6621__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2F0A50)
#define B409E71911DF6621__CTOR_OFFSET UNITYSDK_OFFSET(0xB2F0BE0)

inline static constexpr unsigned int B409E71911DF6621_TypeDefinitionIndex = 7074;

class B409E71911DF6621 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_B1E2B814A1E113FD()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B409E71911DF6621_TypeDefinitionIndex)->GetStaticField(0xC150, 2);
	}
	static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_A75D51AE16D2FE41()
	{
		return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B409E71911DF6621_TypeDefinitionIndex)->GetStaticField(0xC158, 2);
	}
	::System::UInt32 A8080BA76EF48222; // 0x30
	::System::Boolean F3CF55BEF90CFF0E; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B409E71911DF6621__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B409E71911DF6621__CTOR_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B409E71911DF6621_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B409E71911DF6621_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B409E71911DF6621_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B409E71911DF6621_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E25C140376B422D7(::System::UInt32& F955EBBEF3425DF1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + B409E71911DF6621_E25C140376B422D7_OFFSET))(this, F955EBBEF3425DF1);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B409E71911DF6621_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::UInt32 B36CE11014376068()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B409E71911DF6621_B36CE11014376068_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B409E71911DF6621_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B409E71911DF6621_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B409E71911DF6621_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B409E71911DF6621_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B409E71911DF6621_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void EC6BCDFA539E2A4F(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B409E71911DF6621_EC6BCDFA539E2A4F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B409E71911DF6621_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B409E71911DF6621_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean F4FAE7D05F98204C(::miHoYo::HYG::AI::SequenceTheaterEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::SequenceTheaterEntry*))((::PBYTE)hIl2Cpp + B409E71911DF6621_F4FAE7D05F98204C_OFFSET))(this, A01AB0D7C9C0C53B);
	}
};
