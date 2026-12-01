#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLEJKINOPKB.h"
#include "unitysdk/PLFHJLOFIFH.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define CODHFOLLBFE_AIBPCFLFHAG_OFFSET UNITYSDK_OFFSET(0x196272A0)
#define CODHFOLLBFE_BACGNJPAOKB_OFFSET UNITYSDK_OFFSET(0x19627CE0)
#define CODHFOLLBFE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19627A20)
#define CODHFOLLBFE_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x19627370)
#define CODHFOLLBFE_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x19627C50)
#define CODHFOLLBFE_ENIBPEFBJAO_OFFSET UNITYSDK_OFFSET(0x19627870)
#define CODHFOLLBFE_FFBBCANONIO_OFFSET UNITYSDK_OFFSET(0x196274B0)
#define CODHFOLLBFE_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x19627260)
#define CODHFOLLBFE_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x19626CD0)
#define CODHFOLLBFE_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x19626CC0)
#define CODHFOLLBFE_GMJMEPHPMOG_OFFSET UNITYSDK_OFFSET(0x196277B0)
#define CODHFOLLBFE_GOEKNPHOKLA_OFFSET UNITYSDK_OFFSET(0x19627900)
#define CODHFOLLBFE_HHMFAFIJLBC_OFFSET UNITYSDK_OFFSET(0x19627670)
#define CODHFOLLBFE_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x19627BC0)
#define CODHFOLLBFE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19627AB0)
#define CODHFOLLBFE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x19626EE0)
#define CODHFOLLBFE_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x19627500)
#define CODHFOLLBFE_KHEIGPGGCKK_OFFSET UNITYSDK_OFFSET(0x19627810)
#define CODHFOLLBFE_LPADINGLNDK_OFFSET UNITYSDK_OFFSET(0x19626F30)
#define CODHFOLLBFE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x196272F0)
#define CODHFOLLBFE_NDOCKCFEAAN_OFFSET UNITYSDK_OFFSET(0x19627B20)
#define CODHFOLLBFE_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x19627990)
#define CODHFOLLBFE_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x19627620)
#define CODHFOLLBFE__CTOR_OFFSET UNITYSDK_OFFSET(0x19627800)

inline static constexpr unsigned int CODHFOLLBFE_TypeDefinitionIndex = 66146;

class CODHFOLLBFE : public ::PLFHJLOFIFH
{
public:
	::System::String* ADJHLFPGAAP; // 0x10
	::System::Action_1<::System::UInt32>* KMHNLOBEPEI; // 0x18
	::System::Action_1<::System::UInt32>* MHMBKCAEJED; // 0x20
	::System::Boolean KECPIAOGCHC; // 0x28
	::System::Boolean LLGDGGIAFPI; // 0x29
	::System::Boolean GOJGIJADPNK; // 0x2A
	::System::Boolean LJCMNCLDIBP; // 0x2B
	::System::UInt32 FEFCFHIEFNP; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean AIBPCFLFHAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_AIBPCFLFHAG_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_EDBCNNNPDBA_OFFSET))(this);
	}

	::LLEJKINOPKB FFBBCANONIO()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_FFBBCANONIO_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CODHFOLLBFE_KFMAEAKCCMM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void GMJMEPHPMOG(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CODHFOLLBFE_GMJMEPHPMOG_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void KHEIGPGGCKK(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CODHFOLLBFE_KHEIGPGGCKK_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}

	::System::Void ENIBPEFBJAO(::System::String* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CODHFOLLBFE_ENIBPEFBJAO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LPADINGLNDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_LPADINGLNDK_OFFSET))(this);
	}

	::LLEJKINOPKB GOEKNPHOKLA()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_GOEKNPHOKLA_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void PEHHMBKLOJF(::System::String* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CODHFOLLBFE_PEHHMBKLOJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* HMJKMCCHIHJ, ::System::Action_1<::System::UInt32>* LJPCEGIHNLN, ::System::Action_1<::System::UInt32>* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::UInt32>*, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CODHFOLLBFE_KBMCCJFGBFI_OFFSET))(this, HMJKMCCHIHJ, LJPCEGIHNLN, MFJDDAMMHLM);
	}

	::System::Boolean NDOCKCFEAAN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_NDOCKCFEAAN_OFFSET))(this);
	}

	::System::Void HHMFAFIJLBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_HHMFAFIJLBC_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void BACGNJPAOKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODHFOLLBFE_BACGNJPAOKB_OFFSET))(this);
	}
};
