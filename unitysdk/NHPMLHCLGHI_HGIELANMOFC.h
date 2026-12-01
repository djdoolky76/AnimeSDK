#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define NHPMLHCLGHI_HGIELANMOFC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x76D710)

inline static constexpr unsigned int NHPMLHCLGHI_HGIELANMOFC_TypeDefinitionIndex = 62814;

struct alignas(8) NHPMLHCLGHI_HGIELANMOFC
{
	::System::Boolean CMEOHMIDCLP; // 0x10
	::System::Byte _padding0[0x7];
	::System::Object* JBLLMHEIMNO; // 0x18
	::System::Byte _padding1[0x10];
	::System::Object* IMPIEEJEJGE; // 0x30
	::System::Byte _padding2[0x10];
	::System::Object* GHICBMILAJI; // 0x48
	::System::Byte _padding3[0x10];
	::System::Object* FLKALMDAMLH; // 0x60

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_HGIELANMOFC_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
