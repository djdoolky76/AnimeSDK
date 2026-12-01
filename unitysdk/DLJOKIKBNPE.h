#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/EIPLDIHGNAP.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class ABOAIIFNBEF;
class JLIBOFFOHNO;
class OMAEGAOCBAK;
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLJOKIKBNPE_AGMHJJKMPJF_OFFSET UNITYSDK_OFFSET(0x13275AE0)
#define DLJOKIKBNPE_BBLODHGHIID_OFFSET UNITYSDK_OFFSET(0x13273AD0)
#define DLJOKIKBNPE_CDMJOOODENL_OFFSET UNITYSDK_OFFSET(0x13274730)
#define DLJOKIKBNPE_DANNKKEAFIM_OFFSET UNITYSDK_OFFSET(0x13274230)
#define DLJOKIKBNPE_DCCEANJONPJ_OFFSET UNITYSDK_OFFSET(0x13273FA0)
#define DLJOKIKBNPE_EAOJFINEONN_OFFSET UNITYSDK_OFFSET(0x132746C0)
#define DLJOKIKBNPE_EHABMGOPALE_OFFSET UNITYSDK_OFFSET(0x13273810)
#define DLJOKIKBNPE_EKOJPCPMNKD_OFFSET UNITYSDK_OFFSET(0x13274780)
#define DLJOKIKBNPE_FGDEOEBHKDB_OFFSET UNITYSDK_OFFSET(0x13274E30)
#define DLJOKIKBNPE_FMLKDJPLODA_OFFSET UNITYSDK_OFFSET(0x132750A0)
#define DLJOKIKBNPE_HDMCBGHEDAL_OFFSET UNITYSDK_OFFSET(0x13275390)
#define DLJOKIKBNPE_HGBAIPJKEMJ_OFFSET UNITYSDK_OFFSET(0x13275140)
#define DLJOKIKBNPE_KENADAIKEMC_OFFSET UNITYSDK_OFFSET(0x132733C0)
#define DLJOKIKBNPE_KJILDKFFBHF_OFFSET UNITYSDK_OFFSET(0x132744E0)
#define DLJOKIKBNPE_KJLLNCMOBPE_OFFSET UNITYSDK_OFFSET(0x13273BE0)
#define DLJOKIKBNPE_KMDFNDOJFNO_OFFSET UNITYSDK_OFFSET(0x13275690)
#define DLJOKIKBNPE_LILFLIEJMCC_OFFSET UNITYSDK_OFFSET(0x132754B0)
#define DLJOKIKBNPE_OILBMMKJAOI_OFFSET UNITYSDK_OFFSET(0x13274CF0)

inline static constexpr unsigned int DLJOKIKBNPE_TypeDefinitionIndex = 58772;

class DLJOKIKBNPE : public ::System::Object
{
public:
	static ::System::Void KENADAIKEMC(::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::EIPLDIHGNAP JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::MoleMole::InLevelAvatarDataItem*, ::EIPLDIHGNAP))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_KENADAIKEMC_OFFSET))(MMEIJDFDCPO, JFOCNGJBBPF);
	}

	static ::System::Boolean EHABMGOPALE(::JLIBOFFOHNO* EGAHKMECKAC, ::System::Int32 PPHOEDDDNPC, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::System::Boolean(*)(::JLIBOFFOHNO*, ::System::Int32, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_EHABMGOPALE_OFFSET))(EGAHKMECKAC, PPHOEDDDNPC, JPMIOGIIDHJ);
	}

	static ::System::Void BBLODHGHIID(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Action_1<::MoleMole::Battle::Entity*>* HOLECAKDNNK)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_BBLODHGHIID_OFFSET))(BKPCDAMPGJF, HOLECAKDNNK);
	}

	static ::Cysharp::Threading::Tasks::UniTask KJLLNCMOBPE(::System::Int32 OAOLNNMKIOH, ::System::String* ELLOAPMECID, ::System::Collections::Generic::List_1<::System::Int32>* COLIOAAFJHO, ::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_KJLLNCMOBPE_OFFSET))(OAOLNNMKIOH, ELLOAPMECID, COLIOAAFJHO, BKPCDAMPGJF);
	}

	static ::MoleMole::EntityHandle KJILDKFFBHF(::JLIBOFFOHNO* EGAHKMECKAC, ::MoleMole::Config::CampType AHIMGFFIFBF, ::System::Boolean BKGFJNFJMII, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::MoleMole::EntityHandle(*)(::JLIBOFFOHNO*, ::MoleMole::Config::CampType, ::System::Boolean, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_KJILDKFFBHF_OFFSET))(EGAHKMECKAC, AHIMGFFIFBF, BKGFJNFJMII, JPMIOGIIDHJ);
	}

	static ::MoleMole::AvatarInitData* EAOJFINEONN(::System::Int32 OAOLNNMKIOH, ::OMAEGAOCBAK*& DHPFLEKOJMK)
	{
		return ((::MoleMole::AvatarInitData*(*)(::System::Int32, ::OMAEGAOCBAK*&))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_EAOJFINEONN_OFFSET))(OAOLNNMKIOH, DHPFLEKOJMK);
	}

	static ::MoleMole::Config::CampType CDMJOOODENL(::MoleMole::Config::CampType AHIMGFFIFBF)
	{
		return ((::MoleMole::Config::CampType(*)(::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_CDMJOOODENL_OFFSET))(AHIMGFFIFBF);
	}

	static ::System::Void EKOJPCPMNKD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_EKOJPCPMNKD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean OILBMMKJAOI(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Int32& FLKCGOPHICL)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Int32&))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_OILBMMKJAOI_OFFSET))(BKPCDAMPGJF, FLKCGOPHICL);
	}

	static ::System::Void FGDEOEBHKDB(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_FGDEOEBHKDB_OFFSET))(BKPCDAMPGJF);
	}

	static ::MoleMole::InLevelAvatarDataItem* FMLKDJPLODA(::MoleMole::AvatarInitData* PGEGHDBOGMM, ::System::Boolean IFAMCAPGEOO)
	{
		return ((::MoleMole::InLevelAvatarDataItem*(*)(::MoleMole::AvatarInitData*, ::System::Boolean))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_FMLKDJPLODA_OFFSET))(PGEGHDBOGMM, IFAMCAPGEOO);
	}

	static ::MoleMole::EntityHandle HGBAIPJKEMJ(::EIPLDIHGNAP& JFOCNGJBBPF, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::MoleMole::EntityHandle(*)(::EIPLDIHGNAP&, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_HGBAIPJKEMJ_OFFSET))(JFOCNGJBBPF, JPMIOGIIDHJ);
	}

	static ::System::Void LILFLIEJMCC(::System::Int32 OAOLNNMKIOH, ::OMAEGAOCBAK* DHPFLEKOJMK)
	{
		return ((::System::Void(*)(::System::Int32, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_LILFLIEJMCC_OFFSET))(OAOLNNMKIOH, DHPFLEKOJMK);
	}

	static ::Cysharp::Threading::Tasks::UniTask DCCEANJONPJ(::EIPLDIHGNAP JFOCNGJBBPF, ::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::EIPLDIHGNAP, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_DCCEANJONPJ_OFFSET))(JFOCNGJBBPF, BKPCDAMPGJF);
	}

	static ::JLIBOFFOHNO* HDMCBGHEDAL(::EIPLDIHGNAP& JFOCNGJBBPF)
	{
		return ((::JLIBOFFOHNO*(*)(::EIPLDIHGNAP&))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_HDMCBGHEDAL_OFFSET))(JFOCNGJBBPF);
	}

	static ::System::Void AGMHJJKMPJF(::System::Int32 FLKCGOPHICL)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_AGMHJJKMPJF_OFFSET))(FLKCGOPHICL);
	}

	static ::MoleMole::EntityHandle DANNKKEAFIM(::EIPLDIHGNAP JFOCNGJBBPF)
	{
		return ((::MoleMole::EntityHandle(*)(::EIPLDIHGNAP))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_DANNKKEAFIM_OFFSET))(JFOCNGJBBPF);
	}

	static ::JLIBOFFOHNO* KMDFNDOJFNO(::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::EIPLDIHGNAP& JFOCNGJBBPF)
	{
		return ((::JLIBOFFOHNO*(*)(::MoleMole::InLevelAvatarDataItem*, ::EIPLDIHGNAP&))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_KMDFNDOJFNO_OFFSET))(MMEIJDFDCPO, JFOCNGJBBPF);
	}
};
