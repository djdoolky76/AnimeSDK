#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DMCMGHIFKFE.h"
#include "unitysdk/NODIKAJFIPO_HGMADHPBAGC.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
namespace MoleMole::Battle { class Entity; }

#define NODIKAJFIPO_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0x15239220)
#define NODIKAJFIPO_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x152391D0)

inline static constexpr unsigned int NODIKAJFIPO_TypeDefinitionIndex = 54659;

class NODIKAJFIPO : public ::System::Object
{
public:
	static ::NODIKAJFIPO_HGMADHPBAGC POPLGDIOJLN(::MoleMole::Battle::Entity* KDGLIEKCDJB, ::DMCMGHIFKFE& MLPGIOIFGPK)
	{
		return ((::NODIKAJFIPO_HGMADHPBAGC(*)(::MoleMole::Battle::Entity*, ::DMCMGHIFKFE&))((::PBYTE)hIl2Cpp + NODIKAJFIPO_POPLGDIOJLN_OFFSET))(KDGLIEKCDJB, MLPGIOIFGPK);
	}

	static ::System::Void DHGHOPNNBIE(::DMCMGHIFKFE& FCHGCOHPANN, ::EEDKBBELBEL* EEIDDDDBLHM, ::DLDPEBOMLKJ* EPKNPIABJKN)
	{
		return ((::System::Void(*)(::DMCMGHIFKFE&, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + NODIKAJFIPO_DHGHOPNNBIE_OFFSET))(FCHGCOHPANN, EEIDDDDBLHM, EPKNPIABJKN);
	}
};
