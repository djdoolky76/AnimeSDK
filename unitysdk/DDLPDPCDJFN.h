#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/System/ValueType.h"

class JIDMEAOLLLO;
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define DDLPDPCDJFN_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x77D010)
#define DDLPDPCDJFN_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x77D000)
#define DDLPDPCDJFN_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x77CF60)

inline static constexpr unsigned int DDLPDPCDJFN_TypeDefinitionIndex = 71367;

struct alignas(8) DDLPDPCDJFN
{
	::System::String* NGPODGLHJCJ; // 0x10
	::System::Int32 KPOMMDJGNLA; // 0x18
	::System::Byte _padding0[0x4];
	::BMEEHJMEJHI KHLGBBCGAAP; // 0x20
	::JIDMEAOLLLO* ENHAGBINNFN; // 0x38
	::System::String* FJOFKMMIDNK; // 0x40
	::System::String* FONLEGGINOJ; // 0x48

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + DDLPDPCDJFN_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLPDPCDJFN_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + DDLPDPCDJFN_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
