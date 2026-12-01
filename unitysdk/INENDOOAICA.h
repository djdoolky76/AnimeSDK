#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEANEPNLKIB_CMCICFDPBPD.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }

#define INENDOOAICA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7C4EA0)

inline static constexpr unsigned int INENDOOAICA_TypeDefinitionIndex = 39631;

struct alignas(8) INENDOOAICA
{
	::UnityEngine::Animator* KNPLJGHDCHM; // 0x10
	::UnityEngine::Animator* OCLMBNLPLDA; // 0x18
	::System::Int32 CLPPJLKCKCF; // 0x20
	::System::Single AMDHOPIFONC; // 0x24
	::System::Single GNIHEFAFBCC; // 0x28
	::System::Single MKBMCEFIBFL; // 0x2C
	::System::Single OBGNHPKGLKP; // 0x30
	::System::Single DLAOLEDFADN; // 0x34
	::System::Boolean EPAEDDMCDPE; // 0x38
	::System::Boolean IHDCHNKGEBH; // 0x39
	::System::Boolean GBOLJBKPCJF; // 0x3A
	::System::Byte _padding0[0x1];
	::BEANEPNLKIB_CMCICFDPBPD BGKJJFDEPME; // 0x3C
	::System::Boolean DFPBNCFPHBJ; // 0x40
	::System::Byte _padding1[0x3];
	::System::Single JAIOFBHMEJO; // 0x44
	::System::Single GKNFJKKCJNE; // 0x48
	::System::Int32 PCACDEPCAFO; // 0x4C
	::System::Single CMLKFLIBKFC; // 0x50
	::System::Int32 IBJGCAINHED; // 0x54
	::System::Boolean DGCDJAMPFGL; // 0x58
	::System::Boolean EAFHBIPHBHK; // 0x59
	::System::Byte _padding2[0x2];
	::System::Single FDFNLLEJCGA; // 0x5C
	::System::Boolean CNFPKNEIMOB; // 0x60
	::System::Byte _padding3[0x7];
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* BHFMKMAMAKJ; // 0x68
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* GKHDAHLHJKL; // 0x70
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* IAAGFICPBMC; // 0x78
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* PFBDNGOGGNA; // 0x80
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* PHELGJBAHIG; // 0x88
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* DHGDKDLIGPH; // 0x90
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LJFLBJAJCOH; // 0x98
	::System::Boolean CJFBIEIHGAP; // 0xA0
	::System::Boolean NCCNABIFFBC; // 0xA1
	::System::Byte _padding4[0x2];
	::System::Int32 EIPKHLCLOAI; // 0xA4
	::System::Boolean ABGGJCIDMEK; // 0xA8
	::System::Boolean GLLAPGBCJEO; // 0xA9
	::System::Boolean CPOENPLGPID; // 0xAA
	::System::Boolean EMEPOMPKCCI; // 0xAB

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INENDOOAICA_OCBKAGJIFII_OFFSET))(this);
	}
};
