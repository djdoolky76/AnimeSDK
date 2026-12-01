#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class ALIMKIBDGOD;
class FLGPGNGIHKG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMMEAPEELGH_FKJLKJFLKGI_OFFSET UNITYSDK_OFFSET(0x137107B0)
#define AMMEAPEELGH__CTOR_OFFSET UNITYSDK_OFFSET(0x13710730)

inline static constexpr unsigned int AMMEAPEELGH_TypeDefinitionIndex = 40511;

class AMMEAPEELGH : public ::System::Object
{
public:
	::FLGPGNGIHKG* GLFBCGANAGE; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* GBGJDOLEGAD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + AMMEAPEELGH__CTOR_OFFSET))(this, GBGJDOLEGAD);
	}

	::ALIMKIBDGOD* FKJLKJFLKGI()
	{
		return ((::ALIMKIBDGOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMEAPEELGH_FKJLKJFLKGI_OFFSET))(this);
	}
};
