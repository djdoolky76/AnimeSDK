#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/OGCKPPHAOHL_HPKJHDCJODN.h"
#include "unitysdk/OGCKPPHAOHL_PIDNAOPDEIC.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class SceneSoundPolygonData; }
namespace MoleMole { class SceneSoundPortalData; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGCKPPHAOHL_AHJKIFLKKND_OFFSET UNITYSDK_OFFSET(0x143BCCD0)
#define OGCKPPHAOHL_CFAICBIGKCM_OFFSET UNITYSDK_OFFSET(0x143BCFF0)
#define OGCKPPHAOHL_CHLKEPGDDOB_OFFSET UNITYSDK_OFFSET(0x143BCC40)
#define OGCKPPHAOHL_DHJGJLPAKMF_OFFSET UNITYSDK_OFFSET(0x143BBB40)
#define OGCKPPHAOHL_DNHACGLILPM_OFFSET UNITYSDK_OFFSET(0x143BBA50)
#define OGCKPPHAOHL_GGPDPJAFEBM_OFFSET UNITYSDK_OFFSET(0x143BA470)
#define OGCKPPHAOHL_IFPHELCIKNN_OFFSET UNITYSDK_OFFSET(0x143BB880)
#define OGCKPPHAOHL_INOGOKGFOFJ_OFFSET UNITYSDK_OFFSET(0x143BCA30)
#define OGCKPPHAOHL_JGOIBKEMMJB_OFFSET UNITYSDK_OFFSET(0x143BBBC0)
#define OGCKPPHAOHL_KGHMFAEGJLP_OFFSET UNITYSDK_OFFSET(0x143BD7B0)
#define OGCKPPHAOHL_KLPGGBNIGAO_OFFSET UNITYSDK_OFFSET(0x143BA600)
#define OGCKPPHAOHL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x143BA480)
#define OGCKPPHAOHL_PFDDPKDPJPL_OFFSET UNITYSDK_OFFSET(0x143BB740)
#define OGCKPPHAOHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x143BA3E0)
#define OGCKPPHAOHL__CTOR_OFFSET UNITYSDK_OFFSET(0x143BA3D0)

inline static constexpr unsigned int OGCKPPHAOHL_TypeDefinitionIndex = 91761;

class OGCKPPHAOHL : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Object*>** StaticGet_HJHPJPFODBH()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OGCKPPHAOHL_TypeDefinitionIndex)->GetStaticField(0x54910);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_MBGMMEBGNIN()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OGCKPPHAOHL_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	::Il2CppArray<::System::Boolean>* NDHHOMNHMME; // 0x10
	::Il2CppArray<::MoleMole::SceneSoundPortalData*>* FCCDMBKGOPB; // 0x18
	::Il2CppArray<::System::Object*>* JIMOGELBIJC; // 0x20
	::Il2CppArray<::System::Int32>* GFEPHOOKGHM; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* AFKODHACMHE; // 0x30
	::Il2CppArray<::System::Int32>* NEPFOKODGCA; // 0x38
	::Il2CppArray<::System::Single>* KPJOPCIELCA; // 0x40
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::MoleMole::SceneSoundPortalData*>>*>* LALIDNOIPGH; // 0x48
	::System::Int32 CHFCAJNJECE; // 0x50
	::System::Int32 NMMNMEMKNAC; // 0x54
	::System::Int32 HBHCELHEAHE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKPPHAOHL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGCKPPHAOHL__CCTOR_OFFSET))();
	}

	::System::Int32 GGPDPJAFEBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_GGPDPJAFEBM_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void KLPGGBNIGAO(::System::Int32 LDCCKBNJNJI, ::System::Int32 DPHEBLBMOGO, ::OGCKPPHAOHL_HPKJHDCJODN& HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::OGCKPPHAOHL_HPKJHDCJODN&))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_KLPGGBNIGAO_OFFSET))(this, LDCCKBNJNJI, DPHEBLBMOGO, HFEKEOAHPJP);
	}

	::System::Boolean PFDDPKDPJPL(::MoleMole::SceneSoundPolygonData* LDCCKBNJNJI, ::MoleMole::SceneSoundPolygonData* DPHEBLBMOGO, ::OGCKPPHAOHL_HPKJHDCJODN& HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneSoundPolygonData*, ::MoleMole::SceneSoundPolygonData*, ::OGCKPPHAOHL_HPKJHDCJODN&))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_PFDDPKDPJPL_OFFSET))(this, LDCCKBNJNJI, DPHEBLBMOGO, HFEKEOAHPJP);
	}

	::System::Void DNHACGLILPM(::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_DNHACGLILPM_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Int32 DHJGJLPAKMF(::MoleMole::SceneSoundPortalData* LIAKPCCGNHN, ::System::Int32 JIGBFPOINBE)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::SceneSoundPortalData*, ::System::Int32))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_DHJGJLPAKMF_OFFSET))(this, LIAKPCCGNHN, JIGBFPOINBE);
	}

	::System::Void JGOIBKEMMJB(::MoleMole::SceneSoundPolygonData* MKMGHJOCMKA, ::UnityEngine::Vector3 NIKCMGGKILE, ::MoleMole::SceneSoundPolygonData* KGFODBMNHNJ, ::UnityEngine::Vector3 HFFBIDPMIHL, ::System::Int32 BNENLCGBELC, ::System::Collections::Generic::List_1<::System::Object*>* ANOCMKIOEPN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SceneSoundPolygonData*, ::UnityEngine::Vector3, ::MoleMole::SceneSoundPolygonData*, ::UnityEngine::Vector3, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_JGOIBKEMMJB_OFFSET))(this, MKMGHJOCMKA, NIKCMGGKILE, KGFODBMNHNJ, HFFBIDPMIHL, BNENLCGBELC, ANOCMKIOEPN);
	}

	::System::Void CHLKEPGDDOB(::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_CHLKEPGDDOB_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Void AHJKIFLKKND(::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* AHFPBLLMMIF, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::MoleMole::SceneSoundPortalData*>>*>* GPCOOOGEBLL, ::System::Int32 OAIKAJBMBKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>*, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::MoleMole::SceneSoundPortalData*>>*>*, ::System::Int32))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_AHJKIFLKKND_OFFSET))(this, AHFPBLLMMIF, GPCOOOGEBLL, OAIKAJBMBKJ);
	}

	::System::Int32 KGHMFAEGJLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_KGHMFAEGJLP_OFFSET))(this);
	}

	::System::Void CFAICBIGKCM(::System::Int32 LDCCKBNJNJI, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::MoleMole::SceneSoundPortalData*>>*>* GPCOOOGEBLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::MoleMole::SceneSoundPortalData*>>*>*))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_CFAICBIGKCM_OFFSET))(this, LDCCKBNJNJI, GPCOOOGEBLL);
	}

	::System::Boolean INOGOKGFOFJ(::OGCKPPHAOHL_PIDNAOPDEIC& GOBLDEFKHKM, ::System::Int32 MJPBGLMAEMN, ::System::Int32 KDKBCNOGMHJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGCKPPHAOHL_PIDNAOPDEIC&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_INOGOKGFOFJ_OFFSET))(this, GOBLDEFKHKM, MJPBGLMAEMN, KDKBCNOGMHJ);
	}

	::System::Int32 IFPHELCIKNN(::MoleMole::SceneSoundPolygonData* EHKOCMBIHDB)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::SceneSoundPolygonData*))((::PBYTE)hIl2Cpp + OGCKPPHAOHL_IFPHELCIKNN_OFFSET))(this, EHKOCMBIHDB);
	}
};
