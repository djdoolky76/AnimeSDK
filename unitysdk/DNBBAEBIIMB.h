#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DNBBAEBIIMB_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x161D9D80)
#define DNBBAEBIIMB_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x161D9DD0)
#define DNBBAEBIIMB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x161D9E20)
#define DNBBAEBIIMB__CTOR_OFFSET UNITYSDK_OFFSET(0x161D9CC0)

inline static constexpr unsigned int DNBBAEBIIMB_TypeDefinitionIndex = 56176;

class DNBBAEBIIMB : public ::System::Object
{
public:
	static ::DNBBAEBIIMB** StaticGet_JKDEDLBMOMH()
	{
		return (::DNBBAEBIIMB**)Il2CppClass::FromTypeDefinitionIndex(DNBBAEBIIMB_TypeDefinitionIndex)->GetStaticField(0x4F020);
	}
	::System::Object* AGCJAIBHLDP; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* OPJBEEFDCML; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt64, ::Share::EItemType>, ::System::Int32>* HHCMOAPNOMC; // 0x20
	::System::Int32 LEPHFCOKEND; // 0x28
	::System::Boolean MJIHGGPCGCM; // 0x2C
	::System::Byte _padding0[0x3];
	::System::UInt32 NGLHPGHIAAK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNBBAEBIIMB__CTOR_OFFSET))(this);
	}

	static ::System::Void IGBJPLONOJB(::DNBBAEBIIMB* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::DNBBAEBIIMB*))((::PBYTE)hIl2Cpp + DNBBAEBIIMB_IGBJPLONOJB_OFFSET))(JFOCNGJBBPF);
	}

	static ::DNBBAEBIIMB* LKFGEHPMPCB()
	{
		return ((::DNBBAEBIIMB*(*)())((::PBYTE)hIl2Cpp + DNBBAEBIIMB_LKFGEHPMPCB_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNBBAEBIIMB_OCBKAGJIFII_OFFSET))(this);
	}
};
