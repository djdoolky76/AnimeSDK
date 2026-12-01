#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHAEPMIHOOM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/HMOAHFBGMBO.h"

class AILLMKPNHMM;
class PNPBBNICOEG;

#define INALMMELNEI_NHDKLOKGCDJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x165A4400)
#define INALMMELNEI_NHDKLOKGCDJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x165A4390)
#define INALMMELNEI_NHDKLOKGCDJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x165A42C0)
#define INALMMELNEI_NHDKLOKGCDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165A40C0)

inline static constexpr unsigned int INALMMELNEI_NHDKLOKGCDJ_TypeDefinitionIndex = 55639;

class INALMMELNEI_NHDKLOKGCDJ : public ::System::Object
{
public:
	static ::MoleMole::HollowChessboard::HollowCell* StaticGet_FLHHKADIDCL()
	{
		return (::MoleMole::HollowChessboard::HollowCell*)Il2CppClass::FromTypeDefinitionIndex(INALMMELNEI_NHDKLOKGCDJ_TypeDefinitionIndex)->GetStaticField(0x14AF0);
	}
	::PNPBBNICOEG* OBEPMLCALPG; // 0x10
	::AILLMKPNHMM* ABMPKJDGDEP; // 0x18
	::System::Single HIKBAJFBOKO; // 0x20
	::IHAEPMIHOOM GDEJCDPAFJO; // 0x24
	::UnityEngine::Quaternion BHLOFJFDNMI; // 0x38
	::System::Single OKKGGBHCNME; // 0x48
	::System::Single CIKFONPMNGI; // 0x4C
	::UnityEngine::Vector3 CCOJOBCDFDH; // 0x50
	::System::Single KCCLFANFJFL; // 0x5C
	::System::Single JFPAOBBFPMN; // 0x60
	::System::Single EDHDDNNCLBC; // 0x64
	::UnityEngine::Vector3 DFPNIIBELEC; // 0x68

	::System::Void _ctor(::System::Single BLFDCLCEEDH, ::System::Single CJEGHCBKEPD, ::UnityEngine::Vector3 LBAHOIKODNE, ::UnityEngine::Quaternion NGIJEDDPNAF, ::System::Single IJNEPIKPGAG, ::System::Single ENGEIHGGIGE, ::System::Single PMAEGPBGCKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + INALMMELNEI_NHDKLOKGCDJ__CTOR_OFFSET))(this, BLFDCLCEEDH, CJEGHCBKEPD, LBAHOIKODNE, NGIJEDDPNAF, IJNEPIKPGAG, ENGEIHGGIGE, PMAEGPBGCKK);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INALMMELNEI_NHDKLOKGCDJ__CTOR_1_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INALMMELNEI_NHDKLOKGCDJ__CCTOR_OFFSET))();
	}

	::System::Void LNGEAACMLEP(::HMOAHFBGMBO& BHMEBAFIFEJ, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::HMOAHFBGMBO&, ::System::Single))((::PBYTE)hIl2Cpp + INALMMELNEI_NHDKLOKGCDJ_LNGEAACMLEP_OFFSET))(this, BHMEBAFIFEJ, JIFKLPMPILA);
	}
};
