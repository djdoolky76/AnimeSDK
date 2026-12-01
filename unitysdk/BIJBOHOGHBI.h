#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FKEPKKDJCPH;
class GKINDBHHEBM;
class JMNMIPBAEJO;
namespace MoleMole::Battle { class Entity; }

#define BIJBOHOGHBI_BKANONPBMDF_OFFSET UNITYSDK_OFFSET(0x17466FD0)
#define BIJBOHOGHBI_DGKKPPHBHEB_OFFSET UNITYSDK_OFFSET(0x17466EB0)
#define BIJBOHOGHBI_LEIKFEHKDCL_OFFSET UNITYSDK_OFFSET(0x174672B0)

inline static constexpr unsigned int BIJBOHOGHBI_TypeDefinitionIndex = 67202;

class BIJBOHOGHBI : public ::System::Object
{
public:
	static ::FKEPKKDJCPH* DGKKPPHBHEB(::JMNMIPBAEJO* KDGLIEKCDJB, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::FKEPKKDJCPH*(*)(::JMNMIPBAEJO*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BIJBOHOGHBI_DGKKPPHBHEB_OFFSET))(KDGLIEKCDJB, GKLLGGAELNG);
	}

	static ::System::Void LEIKFEHKDCL(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BIJBOHOGHBI_LEIKFEHKDCL_OFFSET))(NPEBDKCKMOI);
	}

	static ::GKINDBHHEBM* BKANONPBMDF()
	{
		return ((::GKINDBHHEBM*(*)())((::PBYTE)hIl2Cpp + BIJBOHOGHBI_BKANONPBMDF_OFFSET))();
	}
};
