#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANDBFNNEIPB;
class CPNKKMOGGIK;
class JIMMPLNGKLD;
class LKGFFEDPIKD;
namespace MoleMole::HollowChessboard { class RenderSequenceBase; }

#define MLCHLDFNBAM_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x16343B40)
#define MLCHLDFNBAM_DESTRUCTOR_OFFSET UNITYSDK_OFFSET(0x16343BC0)
#define MLCHLDFNBAM_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x16343C40)
#define MLCHLDFNBAM_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x16343CA0)
#define MLCHLDFNBAM_IFJCMPBCNAM_OFFSET UNITYSDK_OFFSET(0x16344050)
#define MLCHLDFNBAM_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x163440A0)
#define MLCHLDFNBAM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16343F20)
#define MLCHLDFNBAM_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x16343FC0)
#define MLCHLDFNBAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16344040)

inline static constexpr unsigned int MLCHLDFNBAM_TypeDefinitionIndex = 60094;

class MLCHLDFNBAM : public ::System::Object
{
public:
	::CPNKKMOGGIK* JNBGOPOHKDM; // 0x10
	::LKGFFEDPIKD* ABBLCMGHNKJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHLDFNBAM__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void Destructor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_DESTRUCTOR_OFFSET))(this);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_DKHEDDNAGEC_OFFSET))(this);
	}

	::System::Boolean ICIGKKOPOGM(::ANDBFNNEIPB* GNJCHDIGIFI)
	{
		return ((::System::Boolean(*)(::PVOID, ::ANDBFNNEIPB*))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_ICIGKKOPOGM_OFFSET))(this, GNJCHDIGIFI);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void IFJCMPBCNAM(::CPNKKMOGGIK* EGCKBJEDPEB)
	{
		return ((::System::Void(*)(::PVOID, ::CPNKKMOGGIK*))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_IFJCMPBCNAM_OFFSET))(this, EGCKBJEDPEB);
	}

	::System::Void ILENMDENOMI(::MoleMole::HollowChessboard::RenderSequenceBase* CIKIFDIMGEO, ::JIMMPLNGKLD* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderSequenceBase*, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + MLCHLDFNBAM_ILENMDENOMI_OFFSET))(this, CIKIFDIMGEO, JFOCNGJBBPF);
	}
};
