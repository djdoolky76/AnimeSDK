#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPKCIDILPK.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/Foundation/FixedArray8_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class IMGHPLNKGKN;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class GameObject; }

#define PPPEEIHFAHN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1F96F900)
#define PPPEEIHFAHN_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1F96F620)
#define PPPEEIHFAHN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1F96F6C0)
#define PPPEEIHFAHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F96F610)

inline static constexpr unsigned int PPPEEIHFAHN_TypeDefinitionIndex = 74023;

class PPPEEIHFAHN : public ::System::Object
{
public:
	::IMGHPLNKGKN* KENLPGCAIPB; // 0x10
	::BDAAJLIICMM* OFBIHBJCLGD; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* GILDHIDJMCH; // 0x20
	::Foundation::AssetPath NIGOILHPKDC; // 0x28
	::UnityEngine::GameObject* HHPNJBLHMEO; // 0x38
	::System::Action_1<::MoleMole::Battle::Entity*>* AMBONGOIDAM; // 0x40
	::EGPEAIGIHJJ* KFBPOGANABI; // 0x48
	::UnityEngine::AsyncOperation* AMCDNEGFLCJ; // 0x50
	::UnityEngine::GameObject* LFJLAGMHJEC; // 0x58
	::Foundation::AssetRequestHandle MOHHLOJOGPO; // 0x60
	::System::UInt32 FJGGAHPOIDG; // 0x80
	::Foundation::FixedArray8_1<::System::Single> KJINKEMCBCH; // 0x84
	::System::Byte _padding0[0x1C];
	::CMPKCIDILPK AKNLPGOGJOF; // 0xA8
	::Foundation::FixedArray8_1<::System::Double> DMDANGOJGJK; // 0x118
	::System::Byte _padding1[0x38];
	::Foundation::FixedArray8_1<::System::Single> ELFECBEAAMI; // 0x158
	::System::Byte _padding2[0x18];
	::UnityEngine::Quaternion DJDOKCCOIHD; // 0x178
	::System::Boolean MCBLAMIJOPO; // 0x188
	::System::Boolean LGGFHEDAKCL; // 0x189
	::System::Boolean CFONIPGNICE; // 0x18A
	::System::Boolean EPCJLMNPLJL; // 0x18B
	::System::Boolean FADJLFLDNPC; // 0x18C
	::System::Boolean HMOCNJCDMNL; // 0x18D
	::System::Boolean KAPDPFBBPCG; // 0x18E
	::System::Byte _padding3[0x1];
	::System::UInt32 OJAIPLJMPAL; // 0x190
	::UnityEngine::Vector3 LDIFPABEEKJ; // 0x194
	::UnityEngine::Vector3 DABBMKIEICG; // 0x1A0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPEEIHFAHN__CTOR_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::PPPEEIHFAHN* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PPPEEIHFAHN*))((::PBYTE)hIl2Cpp + PPPEEIHFAHN_FOLMBAAKEGP_OFFSET))(NLIGAOIEMNM);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPEEIHFAHN_OCBKAGJIFII_OFFSET))(this);
	}

	static ::PPPEEIHFAHN* FMPEKGHEDAM()
	{
		return ((::PPPEEIHFAHN*(*)())((::PBYTE)hIl2Cpp + PPPEEIHFAHN_FMPEKGHEDAM_OFFSET))();
	}
};
