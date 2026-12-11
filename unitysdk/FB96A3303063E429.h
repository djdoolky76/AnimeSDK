#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BB61263BBFA7D1EB.h"
#include "unitysdk/BD102D60DD084AEF.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define FB96A3303063E429_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC18D500)
#define FB96A3303063E429_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC18DE50)
#define FB96A3303063E429_A28896468F8CA34D_OFFSET UNITYSDK_OFFSET(0xC18E420)
#define FB96A3303063E429_A996AFEFD003EE2A_OFFSET UNITYSDK_OFFSET(0xC18E0E0)
#define FB96A3303063E429_AA25E1EEBAFB03B6_OFFSET UNITYSDK_OFFSET(0xC18D510)
#define FB96A3303063E429_AC5D5E39C0287FDD_OFFSET UNITYSDK_OFFSET(0xC18D910)
#define FB96A3303063E429_B23559E3D7AECA5B_OFFSET UNITYSDK_OFFSET(0xC18E650)
#define FB96A3303063E429_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC18D7D0)
#define FB96A3303063E429_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC18D520)
#define FB96A3303063E429_BA5EAB4AE419BCAD_OFFSET UNITYSDK_OFFSET(0xC18DF60)
#define FB96A3303063E429_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC18E430)
#define FB96A3303063E429_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC18D7C0)
#define FB96A3303063E429_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC18EF90)
#define FB96A3303063E429_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC18DAB0)
#define FB96A3303063E429_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC18D550)
#define FB96A3303063E429_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC18E1C0)
#define FB96A3303063E429_FAA4FDF4CFEEBF85_OFFSET UNITYSDK_OFFSET(0xC18E4E0)
#define FB96A3303063E429__CTOR_OFFSET UNITYSDK_OFFSET(0xC18E280)

inline static constexpr unsigned int FB96A3303063E429_TypeDefinitionIndex = 11806;

class FB96A3303063E429 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* A71D864A445EFFA0; // 0x30
	::BD102D60DD084AEF B7CA77D86D8F217A; // 0x38
	::BB61263BBFA7D1EB A0071AE71212E709; // 0x48
	::miHoYo::HYG::Entities::Entity ADF6EEEE502300F8; // 0x68
	::System::Single F473304BDCF5BFE0; // 0x78
	::System::Int32 B54039E63091F470; // 0x7C
	::System::Boolean A1C4FD693B64A0AE; // 0x80
	::System::Byte _padding0[0x7];
	::System::UInt64 FF72EF24E4D2CF20; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB96A3303063E429_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Single AA25E1EEBAFB03B6()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429_AA25E1EEBAFB03B6_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FB96A3303063E429_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB96A3303063E429_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB96A3303063E429_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB96A3303063E429_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void AC5D5E39C0287FDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429_AC5D5E39C0287FDD_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FB96A3303063E429_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB96A3303063E429_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BA5EAB4AE419BCAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429_BA5EAB4AE419BCAD_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FB96A3303063E429_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Collections::IEnumerator* A996AFEFD003EE2A()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429_A996AFEFD003EE2A_OFFSET))(this);
	}

	::System::Void A28896468F8CA34D(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FB96A3303063E429_A28896468F8CA34D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Boolean FAA4FDF4CFEEBF85()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429_FAA4FDF4CFEEBF85_OFFSET))(this);
	}

	::System::Void B23559E3D7AECA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB96A3303063E429_B23559E3D7AECA5B_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB96A3303063E429_E689371273797693_OFFSET))(this, BB578268137759BE);
	}
};
