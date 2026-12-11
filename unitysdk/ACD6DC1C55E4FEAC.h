#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A940EB81ECFE32EC.h"
#include "unitysdk/B0C9E1EB1F33E99B.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define ACD6DC1C55E4FEAC_A4EEE2D1BDDB165A_OFFSET UNITYSDK_OFFSET(0xBFD4760)
#define ACD6DC1C55E4FEAC_A78538686C9CF29A_OFFSET UNITYSDK_OFFSET(0xBFE68E0)
#define ACD6DC1C55E4FEAC_B001C9BF1FE58C2D_OFFSET UNITYSDK_OFFSET(0xBFE67F0)
#define ACD6DC1C55E4FEAC_B4063A3D04D14D10_OFFSET UNITYSDK_OFFSET(0xBFE7470)
#define ACD6DC1C55E4FEAC_BAD0D6CD395A2753_OFFSET UNITYSDK_OFFSET(0xBFE7A80)
#define ACD6DC1C55E4FEAC_BAF7C66659C0639D_OFFSET UNITYSDK_OFFSET(0xBFE77A0)
#define ACD6DC1C55E4FEAC_E664760749C4963B_OFFSET UNITYSDK_OFFSET(0xBFE7A60)
#define ACD6DC1C55E4FEAC_EA2AB8A6A05BD09C_OFFSET UNITYSDK_OFFSET(0xBFE6E40)
#define ACD6DC1C55E4FEAC_EE96C4236490E8B1_OFFSET UNITYSDK_OFFSET(0xBFE6B30)
#define ACD6DC1C55E4FEAC_F976F0E1BA44CA3F_OFFSET UNITYSDK_OFFSET(0xBFE7810)
#define ACD6DC1C55E4FEAC__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFE77C0)
#define ACD6DC1C55E4FEAC__CTOR_OFFSET UNITYSDK_OFFSET(0xBFE6CF0)

inline static constexpr unsigned int ACD6DC1C55E4FEAC_TypeDefinitionIndex = 1274;

class ACD6DC1C55E4FEAC : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::A940EB81ECFE32EC>** StaticGet_B8D79C315BF71596()
	{
		return (::System::Collections::Generic::List_1<::A940EB81ECFE32EC>**)Il2CppClass::FromTypeDefinitionIndex(ACD6DC1C55E4FEAC_TypeDefinitionIndex)->GetStaticField(0xEB60, 2);
	}
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* F44B28C28EAA3BEA; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::System::Collections::Generic::List_1<::A940EB81ECFE32EC>*>* FCB19AD4400E4F25; // 0x18
	::System::Collections::Generic::HashSet_1<::B0C9E1EB1F33E99B>* EBCAFE8B3CC2540F; // 0x20
	::System::Collections::Generic::Queue_1<::miHoYo::HYG::UGC::Region::RegionId>* B961BD2E7EEA77C3; // 0x28
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::miHoYo::HYG::UGC::Region::RegionId>* A9B3046200CDB37B; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC__CCTOR_OFFSET))();
	}

	::System::Boolean B001C9BF1FE58C2D(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_B001C9BF1FE58C2D_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void A78538686C9CF29A(::miHoYo::HYG::UGC::Region::RegionId F4191CE07968336A, ::miHoYo::HYG::UGC::Region::RegionId F057CEE851D2D769, ::System::Int32 FA66E9B34EE3D92E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::miHoYo::HYG::UGC::Region::RegionId, ::System::Int32))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_A78538686C9CF29A_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, FA66E9B34EE3D92E);
	}

	::System::Collections::Generic::List_1<::A940EB81ECFE32EC>* EE96C4236490E8B1(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF)
	{
		return ((::System::Collections::Generic::List_1<::A940EB81ECFE32EC>*(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_EE96C4236490E8B1_OFFSET))(this, F91819856C862CCF);
	}

	::System::Boolean EA2AB8A6A05BD09C(::miHoYo::HYG::UGC::Region::RegionId F4191CE07968336A, ::miHoYo::HYG::UGC::Region::RegionId F057CEE851D2D769, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::miHoYo::HYG::UGC::Region::RegionId, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>*))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_EA2AB8A6A05BD09C_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, F3750C4E81B54C2E);
	}

	::System::Void B4063A3D04D14D10(::miHoYo::HYG::UGC::Region::RegionId BE821AEA28752116)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_B4063A3D04D14D10_OFFSET))(this, BE821AEA28752116);
	}

	::System::Int32 BAF7C66659C0639D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_BAF7C66659C0639D_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::A940EB81ECFE32EC>* A4EEE2D1BDDB165A(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::A940EB81ECFE32EC>*(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_A4EEE2D1BDDB165A_OFFSET))(this, F91819856C862CCF);
	}

	::System::Int32 F976F0E1BA44CA3F()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_F976F0E1BA44CA3F_OFFSET))(this);
	}

	::System::Int32 E664760749C4963B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_E664760749C4963B_OFFSET))(this);
	}

	::System::Void BAD0D6CD395A2753(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + ACD6DC1C55E4FEAC_BAD0D6CD395A2753_OFFSET))(this, F91819856C862CCF);
	}
};
