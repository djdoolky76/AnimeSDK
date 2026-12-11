#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityClientActionBriefData; }
namespace Proto { class EntityClientActionData; }
namespace Proto { class RepEntitySnapshot; }

#define AAC1A2196176301B_A835B0892E469673_OFFSET UNITYSDK_OFFSET(0xB0AAE60)
#define AAC1A2196176301B_B46B6C7164554C70_OFFSET UNITYSDK_OFFSET(0xB0AAE90)
#define AAC1A2196176301B_B8AB66536EF7F07B_OFFSET UNITYSDK_OFFSET(0xB0AAEA0)
#define AAC1A2196176301B_E38202BB1171EC4E_OFFSET UNITYSDK_OFFSET(0xB0AAED0)
#define AAC1A2196176301B_EBC649AFBA8E8764_OFFSET UNITYSDK_OFFSET(0xB0AAE70)
#define AAC1A2196176301B_F5AF70F4BE6CA7F3_OFFSET UNITYSDK_OFFSET(0xB0AAE80)
#define AAC1A2196176301B__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB0AAEE0)
#define AAC1A2196176301B__CTOR_2_OFFSET UNITYSDK_OFFSET(0xB0AAF30)
#define AAC1A2196176301B__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AAEB0)

inline static constexpr unsigned int AAC1A2196176301B_TypeDefinitionIndex = 6151;

struct alignas(8) AAC1A2196176301B
{
	::System::UInt64 B7408FF011E63AAA; // 0x10
	::System::UInt32 EB084DFDEB4052D0; // 0x18
	::System::UInt32 B480736210CFC3AB; // 0x1C
	::System::Boolean FF6057D938B3247A; // 0x20
	::System::Byte _padding0[0x7];
	::Proto::RepEntitySnapshot* B7DDF82AFF8E40D7; // 0x28
	::System::Boolean E9D44EDE53A40A54; // 0x30

	::System::Void _ctor(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 A71777F383EBC4D7, ::System::Boolean B1AE64B9617AA12E, ::System::UInt32 ACEE1142FD700270, ::Proto::RepEntitySnapshot* A546F8ECDE6F0EBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + AAC1A2196176301B__CTOR_OFFSET))(this, FFD02C3754DD2B09, A71777F383EBC4D7, B1AE64B9617AA12E, ACEE1142FD700270, A546F8ECDE6F0EBB);
	}

	::System::Void _ctor_1(::System::UInt32 FB75C0D9EDE4F23B, ::Proto::EntityClientActionBriefData* FE7598F45F0FB5F2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::EntityClientActionBriefData*))((::PBYTE)hIl2Cpp + AAC1A2196176301B__CTOR_1_OFFSET))(this, FB75C0D9EDE4F23B, FE7598F45F0FB5F2);
	}

	::System::Void _ctor_2(::System::UInt32 FB75C0D9EDE4F23B, ::Proto::EntityClientActionData* FE7598F45F0FB5F2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::EntityClientActionData*))((::PBYTE)hIl2Cpp + AAC1A2196176301B__CTOR_2_OFFSET))(this, FB75C0D9EDE4F23B, FE7598F45F0FB5F2);
	}

	::System::UInt32 A835B0892E469673()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC1A2196176301B_A835B0892E469673_OFFSET))(this);
	}

	::System::Boolean EBC649AFBA8E8764()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC1A2196176301B_EBC649AFBA8E8764_OFFSET))(this);
	}

	::System::Boolean F5AF70F4BE6CA7F3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC1A2196176301B_F5AF70F4BE6CA7F3_OFFSET))(this);
	}

	::Proto::RepEntitySnapshot* B46B6C7164554C70()
	{
		return ((::Proto::RepEntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC1A2196176301B_B46B6C7164554C70_OFFSET))(this);
	}

	::System::UInt32 B8AB66536EF7F07B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC1A2196176301B_B8AB66536EF7F07B_OFFSET))(this);
	}

	::System::UInt64 E38202BB1171EC4E()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC1A2196176301B_E38202BB1171EC4E_OFFSET))(this);
	}
};
