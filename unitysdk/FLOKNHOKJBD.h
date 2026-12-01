#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDEAMIGCFOC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLOKNHOKJBD_AGJKJPKMNCE_OFFSET UNITYSDK_OFFSET(0x190462A0)
#define FLOKNHOKJBD_CHPLGIGNFKI_OFFSET UNITYSDK_OFFSET(0x190462B0)
#define FLOKNHOKJBD_CMDDLNKIBLG_OFFSET UNITYSDK_OFFSET(0x19046290)
#define FLOKNHOKJBD_DGNINLLJOIJ_OFFSET UNITYSDK_OFFSET(0x190462C0)
#define FLOKNHOKJBD_FKIHBHGBFHL_OFFSET UNITYSDK_OFFSET(0x190462D0)
#define FLOKNHOKJBD__CTOR_OFFSET UNITYSDK_OFFSET(0x190461F0)

inline static constexpr unsigned int FLOKNHOKJBD_TypeDefinitionIndex = 14616;

class FLOKNHOKJBD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Byte, ::HDEAMIGCFOC*>* _DNNKMFJOMLE_k__BackingField; // 0x10
	::System::Byte _HCLIAEDCADD_k__BackingField; // 0x18
	::System::Byte _PHIDFAFOPML_k__BackingField; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOKNHOKJBD__CTOR_OFFSET))(this);
	}

	::System::Void CMDDLNKIBLG(::System::Byte HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + FLOKNHOKJBD_CMDDLNKIBLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AGJKJPKMNCE(::System::Byte HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + FLOKNHOKJBD_AGJKJPKMNCE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Byte CHPLGIGNFKI()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOKNHOKJBD_CHPLGIGNFKI_OFFSET))(this);
	}

	::System::Byte DGNINLLJOIJ()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOKNHOKJBD_DGNINLLJOIJ_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Byte, ::HDEAMIGCFOC*>* FKIHBHGBFHL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Byte, ::HDEAMIGCFOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOKNHOKJBD_FKIHBHGBFHL_OFFSET))(this);
	}
};
