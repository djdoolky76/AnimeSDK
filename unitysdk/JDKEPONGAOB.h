#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define JDKEPONGAOB_CMDEGIDBGPI_OFFSET UNITYSDK_OFFSET(0x14C22470)
#define JDKEPONGAOB_GHANAKDDMDC_OFFSET UNITYSDK_OFFSET(0x14C22300)
#define JDKEPONGAOB_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x14C22130)
#define JDKEPONGAOB_MFLDHFMFFEN_OFFSET UNITYSDK_OFFSET(0x14C22580)

inline static constexpr unsigned int JDKEPONGAOB_TypeDefinitionIndex = 73633;

class JDKEPONGAOB : public ::System::Object
{
public:
	static ::System::Double HDPFGJDCONP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* LKBNBOOEMFF)
	{
		return ((::System::Double(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + JDKEPONGAOB_HDPFGJDCONP_OFFSET))(GKLLGGAELNG, LKBNBOOEMFF);
	}

	static ::System::Boolean GHANAKDDMDC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JDKEPONGAOB_GHANAKDDMDC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Int32 CMDEGIDBGPI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* LKBNBOOEMFF)
	{
		return ((::System::Int32(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + JDKEPONGAOB_CMDEGIDBGPI_OFFSET))(GKLLGGAELNG, LKBNBOOEMFF);
	}

	static ::System::Single MFLDHFMFFEN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* NDMAKDCBHHL, ::System::String* DBMKHMGPEEM)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + JDKEPONGAOB_MFLDHFMFFEN_OFFSET))(GKLLGGAELNG, NDMAKDCBHHL, DBMKHMGPEEM);
	}
};
