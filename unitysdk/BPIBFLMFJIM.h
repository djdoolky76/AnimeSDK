#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define BPIBFLMFJIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFAF80)

inline static constexpr unsigned int BPIBFLMFJIM_TypeDefinitionIndex = 97095;

class BPIBFLMFJIM : public ::System::Object
{
public:
	::System::String* CBKJIKLDHMJ; // 0x10
	::System::Action* MHPACIPADJO; // 0x18
	::System::Boolean JNDNFLHNBGC; // 0x20
	::System::Boolean KEABODIAGCA; // 0x21
	::System::Byte _padding0[0x2];
	::MoleMole::HollowChessboard::HollowChessboardUID PJLKNAKFLBN; // 0x24

	::System::Void _ctor(::System::String* JBLMBMHAKDJ, ::MoleMole::HollowChessboard::HollowChessboardUID CJDHHKACOIJ, ::System::Boolean KEABODIAGCA, ::System::Action* JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BPIBFLMFJIM__CTOR_OFFSET))(this, JBLMBMHAKDJ, CJDHHKACOIJ, KEABODIAGCA, JPHOHPOBAHE);
	}
};
