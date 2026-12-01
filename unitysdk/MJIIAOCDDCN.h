#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;
class IDHMGPOIIFI;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MJIIAOCDDCN_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x14F5D8F0)
#define MJIIAOCDDCN_JEEPLLBJAGM_OFFSET UNITYSDK_OFFSET(0x14F5D990)
#define MJIIAOCDDCN_JHDAJJEIMGK_OFFSET UNITYSDK_OFFSET(0x14F5D9D0)
#define MJIIAOCDDCN_NDIPPJJCGGO_OFFSET UNITYSDK_OFFSET(0x14F5DA80)
#define MJIIAOCDDCN_NPMMGHONFOC_OFFSET UNITYSDK_OFFSET(0x14F5D930)
#define MJIIAOCDDCN__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5D850)

inline static constexpr unsigned int MJIIAOCDDCN_TypeDefinitionIndex = 69584;

class MJIIAOCDDCN : public ::System::Object
{
public:
	::DFJCCMILGPO* OHDIKOGDIDM; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* NDBEFJIGAMF; // 0x18

	::System::Void _ctor(::DFJCCMILGPO* OHDIKOGDIDM)
	{
		return ((::System::Void(*)(::PVOID, ::DFJCCMILGPO*))((::PBYTE)hIl2Cpp + MJIIAOCDDCN__CTOR_OFFSET))(this, OHDIKOGDIDM);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIIAOCDDCN_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean NPMMGHONFOC(::System::UInt32 MGAGAFKCDDP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJIIAOCDDCN_NPMMGHONFOC_OFFSET))(this, MGAGAFKCDDP);
	}

	::System::Void JEEPLLBJAGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIIAOCDDCN_JEEPLLBJAGM_OFFSET))(this);
	}

	::System::Void JHDAJJEIMGK(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* MDCFHPNDBBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MJIIAOCDDCN_JHDAJJEIMGK_OFFSET))(this, MDCFHPNDBBP);
	}

	::System::Void NDIPPJJCGGO(::IDHMGPOIIFI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::IDHMGPOIIFI*))((::PBYTE)hIl2Cpp + MJIIAOCDDCN_NDIPPJJCGGO_OFFSET))(this, KGJJFADDCOI);
	}
};
