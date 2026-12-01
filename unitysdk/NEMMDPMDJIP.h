#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class BPPDMIJCAPF;
class EGPEAIGIHJJ;
class ELKEFPOBOIL;
namespace MoleMole::EffectSimulate { class NapEffectSimulatorComponent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ParticleSystem; }

#define NEMMDPMDJIP_BJEBALKIGGJ_OFFSET UNITYSDK_OFFSET(0x12A10520)
#define NEMMDPMDJIP_DHMEDKOPMOA_OFFSET UNITYSDK_OFFSET(0x12A10460)
#define NEMMDPMDJIP_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x12A102D0)
#define NEMMDPMDJIP_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x12A0FAE0)
#define NEMMDPMDJIP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x12A10270)
#define NEMMDPMDJIP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0FAD0)

inline static constexpr unsigned int NEMMDPMDJIP_TypeDefinitionIndex = 73455;

class NEMMDPMDJIP : public ::System::Object
{
public:
	// static const ::System::Byte FKDOAPEHLEA = 0x0; // 0x0
	// static const ::System::Byte LEOOODNAPDK = 0x1; // 0x0
	// static const ::System::Byte IIKCEJECHNH = 0x2; // 0x0
	// static const ::System::Byte HNKIHGLICBC = 0x4; // 0x0
	// static const ::System::Byte DJCCKHMEHPK = 0x8; // 0x0
	// static const ::System::Byte IMDEHGMNENJ = 0x1; // 0x0
	// static const ::System::Byte GIGEJKOIAJM = 0x2; // 0x0
	// static const ::System::Byte NFFNKCKJEPO = 0x3; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* KCGOFCLPDHN; // 0x10
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* FMLOLADPEBL; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* CNFIICOMMKO; // 0x20
	::BDAAJLIICMM* OFBIHBJCLGD; // 0x28
	::ELKEFPOBOIL* HJJAAKCPDJE; // 0x30
	::BPPDMIJCAPF* OKLLGNHACBH; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* CAKDAKCPOPN; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* BBKFNDLGEIN; // 0x48
	::EGPEAIGIHJJ* KFBPOGANABI; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::EffectSimulate::NapEffectSimulatorComponent*>* KNANHJJAJJJ; // 0x58
	::System::UInt32 HJCGMCBJIIM; // 0x60
	::System::Boolean KBIFPIAHEGE; // 0x64
	::System::Boolean ENBLJJBIGHI; // 0x65
	::System::Byte OGHHBELPOAE; // 0x66
	::System::Byte PLHJLMMNPHI; // 0x67
	::System::Int32 NCHNJCBOABB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMMDPMDJIP__CTOR_OFFSET))(this);
	}

	static ::System::Void HGIACFPEPKO(::NEMMDPMDJIP*& EHLAHINFIOF)
	{
		return ((::System::Void(*)(::NEMMDPMDJIP*&))((::PBYTE)hIl2Cpp + NEMMDPMDJIP_HGIACFPEPKO_OFFSET))(EHLAHINFIOF);
	}

	static ::NEMMDPMDJIP* FMPEKGHEDAM()
	{
		return ((::NEMMDPMDJIP*(*)())((::PBYTE)hIl2Cpp + NEMMDPMDJIP_FMPEKGHEDAM_OFFSET))();
	}

	static ::System::String* DHMEDKOPMOA(::System::Byte ECGJLIKEBJH)
	{
		return ((::System::String*(*)(::System::Byte))((::PBYTE)hIl2Cpp + NEMMDPMDJIP_DHMEDKOPMOA_OFFSET))(ECGJLIKEBJH);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMMDPMDJIP_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::String* BJEBALKIGGJ(::System::Byte ECGJLIKEBJH)
	{
		return ((::System::String*(*)(::System::Byte))((::PBYTE)hIl2Cpp + NEMMDPMDJIP_BJEBALKIGGJ_OFFSET))(ECGJLIKEBJH);
	}
};
