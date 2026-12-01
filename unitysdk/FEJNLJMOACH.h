#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InLevelOptionsCardSelectItemData.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEJNLJMOACH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A7B610)

inline static constexpr unsigned int FEJNLJMOACH_TypeDefinitionIndex = 96652;

class FEJNLJMOACH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::InLevelOptionsCardSelectItemData>* NMGJPKOHCAJ; // 0x10
	::System::String* EONLNJLAPPB; // 0x18
	::System::Action* IGCDHCGGFGJ; // 0x20
	::System::Int32 KGILCIKNMPN; // 0x28
	::System::Boolean PELCBABOOOF; // 0x2C
	::System::Boolean MFHPAKHOCEB; // 0x2D
	::System::Boolean LGEKPPPGBHJ; // 0x2E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJNLJMOACH__CTOR_OFFSET))(this);
	}
};
