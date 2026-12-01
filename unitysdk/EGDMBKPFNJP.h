#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPECHLHNCCB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class GLHCNNHCJIG;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EGDMBKPFNJP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1467D840)
#define EGDMBKPFNJP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1467D7E0)
#define EGDMBKPFNJP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1467DA50)
#define EGDMBKPFNJP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1467DAD0)
#define EGDMBKPFNJP_IPIGNEMMIIP_OFFSET UNITYSDK_OFFSET(0x1467DE10)
#define EGDMBKPFNJP_KNPCCBPMHAM_OFFSET UNITYSDK_OFFSET(0x1467DF70)
#define EGDMBKPFNJP_NMKMBOCAHMF_OFFSET UNITYSDK_OFFSET(0x1467E0D0)
#define EGDMBKPFNJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1467DE00)

inline static constexpr unsigned int EGDMBKPFNJP_TypeDefinitionIndex = 43391;

class EGDMBKPFNJP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GLHCNNHCJIG*>* FELKPDALMKD; // 0x10
	::MPECHLHNCCB LLPCEJCNCGL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGDMBKPFNJP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGDMBKPFNJP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGDMBKPFNJP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void IPIGNEMMIIP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EGDMBKPFNJP_IPIGNEMMIIP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGDMBKPFNJP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EGDMBKPFNJP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void KNPCCBPMHAM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EGDMBKPFNJP_KNPCCBPMHAM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean NMKMBOCAHMF(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::HJHDHIOGGAI* CKIBKCOOHPF, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& IGIMENAAABB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::HJHDHIOGGAI*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + EGDMBKPFNJP_NMKMBOCAHMF_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, CKIBKCOOHPF, IGIMENAAABB);
	}
};
