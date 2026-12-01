#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
class KGIPMPKJMBJ;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICJNLBECLIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11671AD0)

inline static constexpr unsigned int ICJNLBECLIJ_TypeDefinitionIndex = 78045;

class ICJNLBECLIJ : public ::System::Object
{
public:
	::System::Action* LBADGAKJHLO; // 0x10
	::KGIPMPKJMBJ* JAJHCJOBLHN; // 0x18
	::MoleMole::EntityHandle MEMJLHHLAEO; // 0x20
	::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* FHOHKPGMFPN; // 0x30
	::System::Action_1<::DFDHDLLMEMC*>* PGGFLLMIAOK; // 0x38
	::System::String* BNIFDBMANBP; // 0x40
	::System::Action_1<::DFDHDLLMEMC*>* BEELHLNPOKN; // 0x48
	::System::Int32 IHEMIKPDMIJ; // 0x50
	::System::Int32 HDFNJGCNOJP; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJNLBECLIJ__CTOR_OFFSET))(this);
	}
};
