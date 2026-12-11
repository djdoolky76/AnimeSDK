#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::Entities { class FireworkShowGroupData; }
namespace miHoYo::HYG::Entities { class FireworkShowSequenceConfig; }

#define A3BD33F215B3DB9F_A32E8CAAE29EC02E_OFFSET UNITYSDK_OFFSET(0xCCAB2A0)
#define A3BD33F215B3DB9F_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xCCAB450)
#define A3BD33F215B3DB9F_BD42EB3A8D8EF564_OFFSET UNITYSDK_OFFSET(0xCCAB290)
#define A3BD33F215B3DB9F_BEA60EE4958ADAC0_OFFSET UNITYSDK_OFFSET(0xCCAB280)
#define A3BD33F215B3DB9F_EFECFF74028DC67A_OFFSET UNITYSDK_OFFSET(0xCCAB470)
#define A3BD33F215B3DB9F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xCCAB3B0)
#define A3BD33F215B3DB9F_FED80447AA4E2BAF_OFFSET UNITYSDK_OFFSET(0xCCAB2F0)
#define A3BD33F215B3DB9F__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAB480)

inline static constexpr unsigned int A3BD33F215B3DB9F_TypeDefinitionIndex = 15925;

class A3BD33F215B3DB9F : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::FireworkShowSequenceConfig* FC5DBCD28652AF26; // 0x10
	::System::Int32 F6F7F178037C711B; // 0x18
	::System::Int32 FCF6E347CFA911EC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F__CTOR_OFFSET))(this);
	}

	::System::Int32 BEA60EE4958ADAC0()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F_BEA60EE4958ADAC0_OFFSET))(this);
	}

	::System::Int32 BD42EB3A8D8EF564()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F_BD42EB3A8D8EF564_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::FireworkShowGroupData*>* A32E8CAAE29EC02E()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::FireworkShowGroupData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F_A32E8CAAE29EC02E_OFFSET))(this);
	}

	::System::Void FED80447AA4E2BAF(::miHoYo::HYG::Entities::FireworkShowSequenceConfig* F060E33C3417F783, ::System::Int32 BBBA939D1B7C919C, ::System::Int32 E6565796426CD03A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowSequenceConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F_FED80447AA4E2BAF_OFFSET))(this, F060E33C3417F783, BBBA939D1B7C919C, E6565796426CD03A);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Int32 EFECFF74028DC67A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A3BD33F215B3DB9F_EFECFF74028DC67A_OFFSET))(this);
	}
};
