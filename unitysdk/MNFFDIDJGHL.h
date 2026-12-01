#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCKKPPFPA.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNFFDIDJGHL_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x123299C0)
#define MNFFDIDJGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x12329860)

inline static constexpr unsigned int MNFFDIDJGHL_TypeDefinitionIndex = 96446;

class MNFFDIDJGHL : public ::CIDCKKPPFPA
{
public:
	::System::Collections::Generic::List_1<::System::String*>* FPFGDPHINJP; // 0x48

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::String*>*& CGMGCKFGKBL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + MNFFDIDJGHL__CTOR_OFFSET))(this, CGMGCKFGKBL);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + MNFFDIDJGHL_MKEBKMILPPC_OFFSET))(this, GKLLGGAELNG);
	}
};
