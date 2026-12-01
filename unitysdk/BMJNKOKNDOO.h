#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADJLOHJKBIO.h"
#include "unitysdk/System/ValueType.h"

class DKDEPLEBEDP;
class GKMDNEFCPIN;
class KHFFBJDIGDI;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define BMJNKOKNDOO__CTOR_OFFSET UNITYSDK_OFFSET(0x82BBC0)

inline static constexpr unsigned int BMJNKOKNDOO_TypeDefinitionIndex = 73581;

struct alignas(8) BMJNKOKNDOO
{
	::System::Int32 MEGCJACBMHI; // 0x10
	::System::Boolean IGKLKFPLJKE; // 0x14
	::System::Boolean LGMKFMKAACB; // 0x15
	::System::Boolean FCLCNPNHIIJ; // 0x16
	::System::Boolean GNNMDOJPNJG; // 0x17
	::System::Boolean INLJMBLFJPN; // 0x18
	::System::Byte _padding0[0x3];
	::ADJLOHJKBIO DIBPDFPOEKM; // 0x1C
	::System::Byte _padding1[0x4];
	::MoleMole::Battle::Entity* FFBNGDPFIFC; // 0x30
	::GKMDNEFCPIN* DOFMMMGBFIO; // 0x38
	::System::String* IJLKFANLDOP; // 0x40
	::DKDEPLEBEDP* OJNIIOCBKHF; // 0x48
	::KHFFBJDIGDI* NCLBDCCAFDE; // 0x50

	::System::Void _ctor(::System::Int32 BNBDBMOFGCN, ::System::Boolean LLDGEBLBIPK, ::System::Boolean CCPNMPDDGCI, ::System::Boolean MGGOCOEBNOK, ::System::Boolean GDDNAODJPNN, ::System::Boolean ABCEHPPKFLF, ::ADJLOHJKBIO DGCOLOGKACK, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::GKMDNEFCPIN* DJPBONMJBDD, ::System::String* AHADBCKPKPB, ::DKDEPLEBEDP* MJBGFEIAHBP, ::KHFFBJDIGDI* JGPHBGFDEKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::ADJLOHJKBIO, ::MoleMole::Battle::Entity*, ::GKMDNEFCPIN*, ::System::String*, ::DKDEPLEBEDP*, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + BMJNKOKNDOO__CTOR_OFFSET))(this, BNBDBMOFGCN, LLDGEBLBIPK, CCPNMPDDGCI, MGGOCOEBNOK, GDDNAODJPNN, ABCEHPPKFLF, DGCOLOGKACK, IGGLFNJMIMD, DJPBONMJBDD, AHADBCKPKPB, MJBGFEIAHBP, JGPHBGFDEKC);
	}
};
