#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F9D545FA689457FD_A5D4D084A7C37E50_OFFSET UNITYSDK_OFFSET(0x8BE3550)
#define F9D545FA689457FD_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x8BE39A0)
#define F9D545FA689457FD_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8BE34B0)
#define F9D545FA689457FD_F0AC3D737D4509AE_OFFSET UNITYSDK_OFFSET(0x8BE37C0)
#define F9D545FA689457FD_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x8BE3900)
#define F9D545FA689457FD_F3BDDD65C2EF9079_OFFSET UNITYSDK_OFFSET(0x8BE3230)
#define F9D545FA689457FD__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE39B0)

inline static constexpr unsigned int F9D545FA689457FD_TypeDefinitionIndex = 20768;

class F9D545FA689457FD : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* A2DA440EE8D3A263; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9D545FA689457FD__CTOR_OFFSET))(this);
	}

	::System::Void F3BDDD65C2EF9079(::System::UInt32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F9D545FA689457FD_F3BDDD65C2EF9079_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9D545FA689457FD_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void A5D4D084A7C37E50(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F9D545FA689457FD_A5D4D084A7C37E50_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Boolean F0AC3D737D4509AE(::System::UInt32 F9DDC8252BE69B4E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F9D545FA689457FD_F0AC3D737D4509AE_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F9D545FA689457FD_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9D545FA689457FD_E174CFD1411E0310_OFFSET))(this);
	}
};
