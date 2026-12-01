#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHONHPHGGGJ;
class PHMEOBJEMNN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHONHPHGGGJ_KFDPFGNDODK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13C72E70)
#define IHONHPHGGGJ_KFDPFGNDODK_EDNJFDHGGMA_OFFSET UNITYSDK_OFFSET(0x13C72EF0)
#define IHONHPHGGGJ_KFDPFGNDODK_GNPHCHNMNIL_OFFSET UNITYSDK_OFFSET(0x13C73410)
#define IHONHPHGGGJ_KFDPFGNDODK_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x13C72CE0)
#define IHONHPHGGGJ_KFDPFGNDODK_NPBOLHNIKFL_OFFSET UNITYSDK_OFFSET(0x13C732D0)
#define IHONHPHGGGJ_KFDPFGNDODK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C71C10)

inline static constexpr unsigned int IHONHPHGGGJ_KFDPFGNDODK_TypeDefinitionIndex = 83970;

class IHONHPHGGGJ_KFDPFGNDODK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* FEMJKJJMOEK; // 0x10
	::IHONHPHGGGJ* EIACIPAJNOE; // 0x18
	::PHMEOBJEMNN* JLEFFFBNBPC; // 0x20
	::System::Boolean JFPAOIMKJKL; // 0x28

	::System::Void _ctor(::IHONHPHGGGJ* PMMLDHNKKOD)
	{
		return ((::System::Void(*)(::PVOID, ::IHONHPHGGGJ*))((::PBYTE)hIl2Cpp + IHONHPHGGGJ_KFDPFGNDODK__CTOR_OFFSET))(this, PMMLDHNKKOD);
	}

	::System::Void IFKLAMPDINK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONHPHGGGJ_KFDPFGNDODK_IFKLAMPDINK_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONHPHGGGJ_KFDPFGNDODK_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void NPBOLHNIKFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONHPHGGGJ_KFDPFGNDODK_NPBOLHNIKFL_OFFSET))(this);
	}

	::System::Boolean EDNJFDHGGMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONHPHGGGJ_KFDPFGNDODK_EDNJFDHGGMA_OFFSET))(this);
	}

	::System::Boolean GNPHCHNMNIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONHPHGGGJ_KFDPFGNDODK_GNPHCHNMNIL_OFFSET))(this);
	}
};
