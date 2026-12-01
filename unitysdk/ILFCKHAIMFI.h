#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PKIBFJGHMOE.h"

namespace System { class Action; }

#define ILFCKHAIMFI_DLACNDAPAAD_OFFSET UNITYSDK_OFFSET(0x1A145DB0)
#define ILFCKHAIMFI_EMBKAJFLBCA_OFFSET UNITYSDK_OFFSET(0x1A145C00)
#define ILFCKHAIMFI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1A145F30)

inline static constexpr unsigned int ILFCKHAIMFI_TypeDefinitionIndex = 81897;

class ILFCKHAIMFI : public ::System::Object
{
public:
	static ::PKIBFJGHMOE EMBKAJFLBCA(::System::Action* ILCPBDJPKAA, ::System::Int64 IMGLEBJFFJE, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::PKIBFJGHMOE(*)(::System::Action*, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + ILFCKHAIMFI_EMBKAJFLBCA_OFFSET))(ILCPBDJPKAA, IMGLEBJFFJE, GFFMHPMPOKP);
	}

	static ::PKIBFJGHMOE DLACNDAPAAD(::System::Action* ILCPBDJPKAA, ::System::Single ODKENGMNCLL, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::PKIBFJGHMOE(*)(::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + ILFCKHAIMFI_DLACNDAPAAD_OFFSET))(ILCPBDJPKAA, ODKENGMNCLL, GFFMHPMPOKP);
	}

	static ::PKIBFJGHMOE GNKOMIEMKDG(::System::Action* EEGJLNBJNBI)
	{
		return ((::PKIBFJGHMOE(*)(::System::Action*))((::PBYTE)hIl2Cpp + ILFCKHAIMFI_GNKOMIEMKDG_OFFSET))(EEGJLNBJNBI);
	}
};
