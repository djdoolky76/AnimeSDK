#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

class EC4E1540D62D14CF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define E10378E8E677CCD8_AD4C2E236FBCE7FC_OFFSET UNITYSDK_OFFSET(0xB00F9D0)
#define E10378E8E677CCD8_B0406D707E79CD21_OFFSET UNITYSDK_OFFSET(0xB00F2E0)
#define E10378E8E677CCD8_B44C5F8F47BC8603_OFFSET UNITYSDK_OFFSET(0xB00FD90)
#define E10378E8E677CCD8_BB8659398FDB8FF4_OFFSET UNITYSDK_OFFSET(0xB00EF70)
#define E10378E8E677CCD8_E5C41194C1539C2A_OFFSET UNITYSDK_OFFSET(0xB00E980)
#define E10378E8E677CCD8_FFBB10A271E42F9E_OFFSET UNITYSDK_OFFSET(0xB00EDD0)

inline static constexpr unsigned int E10378E8E677CCD8_TypeDefinitionIndex = 5888;

class E10378E8E677CCD8 : public ::System::Object
{
public:
	static ::System::UInt64 E5C41194C1539C2A(::EC4E1540D62D14CF* B904F4E04F1C3620)
	{
		return ((::System::UInt64(*)(::EC4E1540D62D14CF*))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_E5C41194C1539C2A_OFFSET))(B904F4E04F1C3620);
	}

	static ::System::Void BB8659398FDB8FF4(::EC4E1540D62D14CF* B904F4E04F1C3620, ::System::String* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::EC4E1540D62D14CF*, ::System::String*))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_BB8659398FDB8FF4_OFFSET))(B904F4E04F1C3620, EFF8DE3240CAF48C);
	}

	static ::System::Boolean B0406D707E79CD21(::EC4E1540D62D14CF* E8EE855F8FC58C4C, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::EditingEntityData>* EFEABEF65C83DB16, ::System::UInt64 BBE69ED032026A11, ::System::UInt64& E9AB9ABEE06E0854)
	{
		return ((::System::Boolean(*)(::EC4E1540D62D14CF*, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::EditingEntityData>*, ::System::UInt64, ::System::UInt64&))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_B0406D707E79CD21_OFFSET))(E8EE855F8FC58C4C, EFEABEF65C83DB16, BBE69ED032026A11, E9AB9ABEE06E0854);
	}

	static ::System::UInt64 B44C5F8F47BC8603(::System::UInt64 E8EE855F8FC58C4C)
	{
		return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_B44C5F8F47BC8603_OFFSET))(E8EE855F8FC58C4C);
	}

	static ::System::Void FFBB10A271E42F9E(::System::Collections::Generic::HashSet_1<::System::UInt64>* F3E4189A456A87AD, ::System::UInt64 FACD45542242DFC4, ::System::String* A0A47499B1A69992)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_FFBB10A271E42F9E_OFFSET))(F3E4189A456A87AD, FACD45542242DFC4, A0A47499B1A69992);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>* AD4C2E236FBCE7FC(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::EditingEntityData>* E0243EE8D003509F, ::System::String* A0A47499B1A69992)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::EditingEntityData>*(*)(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::EditingEntityData>*, ::System::String*))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_AD4C2E236FBCE7FC_OFFSET))(E0243EE8D003509F, A0A47499B1A69992);
	}
};
