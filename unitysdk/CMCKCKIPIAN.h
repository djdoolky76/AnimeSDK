#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class EKNMOOKMOAG;
class OPMAFGGEHGF;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMCKCKIPIAN_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x192CB6B0)
#define CMCKCKIPIAN_CKLJPOAMNML_OFFSET UNITYSDK_OFFSET(0x192CAF10)
#define CMCKCKIPIAN_FDDCEECHEEL_OFFSET UNITYSDK_OFFSET(0x192CB650)
#define CMCKCKIPIAN_GMJJLCCDCFF_OFFSET UNITYSDK_OFFSET(0x192CAC90)
#define CMCKCKIPIAN_IBLBJAOEMDL_OFFSET UNITYSDK_OFFSET(0x192CAA60)
#define CMCKCKIPIAN_JLILDLCMCNE_OFFSET UNITYSDK_OFFSET(0x192CB2F0)
#define CMCKCKIPIAN_KIDMPHKDGFA_OFFSET UNITYSDK_OFFSET(0x192CB350)
#define CMCKCKIPIAN_LPNOCMBDIAH_OFFSET UNITYSDK_OFFSET(0x192CB420)
#define CMCKCKIPIAN_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x192CAE80)
#define CMCKCKIPIAN_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x192CA950)
#define CMCKCKIPIAN_ONSTART_OFFSET UNITYSDK_OFFSET(0x192CA8F0)
#define CMCKCKIPIAN__CTOR_OFFSET UNITYSDK_OFFSET(0x192CA9E0)

inline static constexpr unsigned int CMCKCKIPIAN_TypeDefinitionIndex = 45305;

class CMCKCKIPIAN : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* CPDKNHCEBJB; // 0x18
	::System::Int32 CJNJABAAAEI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void IBLBJAOEMDL(::System::Collections::Generic::List_1<::System::Int32>* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_IBLBJAOEMDL_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void GMJJLCCDCFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_GMJJLCCDCFF_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void CKLJPOAMNML(::System::Int32 MNICDDOECDD, ::System::Action_1<::System::Action*>* FBOBPCBMJCP, ::System::Boolean IODBKKOPHCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::System::Action*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_CKLJPOAMNML_OFFSET))(this, MNICDDOECDD, FBOBPCBMJCP, IODBKKOPHCF);
	}

	::System::Void JLILDLCMCNE(::EKNMOOKMOAG* FMMJHAGJJMH)
	{
		return ((::System::Void(*)(::PVOID, ::EKNMOOKMOAG*))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_JLILDLCMCNE_OFFSET))(this, FMMJHAGJJMH);
	}

	::System::Int32 KIDMPHKDGFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_KIDMPHKDGFA_OFFSET))(this);
	}

	::System::Void LPNOCMBDIAH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_LPNOCMBDIAH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FDDCEECHEEL(::OPMAFGGEHGF* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::OPMAFGGEHGF*))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_FDDCEECHEEL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_CDKGGOMHFIL_OFFSET))(this);
	}
};
