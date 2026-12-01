#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPABFCHEHBK_ADOLDBNILAG_OFFSET UNITYSDK_OFFSET(0x14D58390)
#define OPABFCHEHBK_CEGHNBFCCDH_OFFSET UNITYSDK_OFFSET(0x14D58550)
#define OPABFCHEHBK_OPFDINDPPCJ_OFFSET UNITYSDK_OFFSET(0x14D58760)
#define OPABFCHEHBK_PJOAKBJDMFD_OFFSET UNITYSDK_OFFSET(0x14D58910)
#define OPABFCHEHBK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D58380)

inline static constexpr unsigned int OPABFCHEHBK_TypeDefinitionIndex = 64497;

class OPABFCHEHBK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPABFCHEHBK__CTOR_OFFSET))(this);
	}

	static ::System::Void ADOLDBNILAG(::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* MFIEFAILKNA, ::System::Int32 GFFMHPMPOKP, ::System::Int32 PPIDKCEINMM)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OPABFCHEHBK_ADOLDBNILAG_OFFSET))(MFIEFAILKNA, GFFMHPMPOKP, PPIDKCEINMM);
	}

	static ::System::Int32 CEGHNBFCCDH(::System::Int32 HGNPMKACCEH)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + OPABFCHEHBK_CEGHNBFCCDH_OFFSET))(HGNPMKACCEH);
	}

	static ::System::Int32 OPFDINDPPCJ()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + OPABFCHEHBK_OPFDINDPPCJ_OFFSET))();
	}

	static ::System::Void PJOAKBJDMFD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPABFCHEHBK_PJOAKBJDMFD_OFFSET))();
	}
};
