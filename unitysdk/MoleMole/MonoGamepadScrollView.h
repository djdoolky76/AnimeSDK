#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadModule.h"
#include "unitysdk/UnityEngine/RectTransform_Axis.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/MonoGamepadScrollView_DFABHJAMBID.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSelectable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_AGJEMAPHAOJ_OFFSET UNITYSDK_OFFSET(0x1AD53680)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_AJDKPEIAILG_OFFSET UNITYSDK_OFFSET(0x1AD53A90)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_BHBNIONEKDH_OFFSET UNITYSDK_OFFSET(0x1AD52D30)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_CEIHBBFFGFM_OFFSET UNITYSDK_OFFSET(0x1AD538B0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_CMAKNCFMEKO_OFFSET UNITYSDK_OFFSET(0x1AD54400)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_DBCLIOLGIEB_OFFSET UNITYSDK_OFFSET(0x1AD539F0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_ECIKKJHNBIJ_OFFSET UNITYSDK_OFFSET(0x1AD53100)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_EHAOONMGCBE_OFFSET UNITYSDK_OFFSET(0x1AD54300)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_EOKLLHFDNBA_OFFSET UNITYSDK_OFFSET(0x1AD53640)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_FOHGEOEKJKB_OFFSET UNITYSDK_OFFSET(0x1AD52E20)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_GETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD53410)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_GET_SCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x1AD51830)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_GET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x1AD51820)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_GPLGNLGLBNN_OFFSET UNITYSDK_OFFSET(0x1AD53CB0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_HIHLKINOMOF_OFFSET UNITYSDK_OFFSET(0x1AD53A80)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_IBAPFOINJCO_OFFSET UNITYSDK_OFFSET(0x1AD53F10)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_ISTEMPWORKABLE_OFFSET UNITYSDK_OFFSET(0x1AD519A0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_KDNLBNEDKEC_OFFSET UNITYSDK_OFFSET(0x1AD54350)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_KGAHEAIPNMD_OFFSET UNITYSDK_OFFSET(0x1AD51840)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_KLBOCADNENK_OFFSET UNITYSDK_OFFSET(0x1AD52DC0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_LAFLOJLDKKP_OFFSET UNITYSDK_OFFSET(0x1AD53960)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_MBBLHJPILHL_OFFSET UNITYSDK_OFFSET(0x1AD542B0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_NPNGGECBLEB_OFFSET UNITYSDK_OFFSET(0x1AD52C30)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_OBFGHNPDFDG_OFFSET UNITYSDK_OFFSET(0x1AD520A0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x1AD51B20)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0x1AD531E0)
#define MOLEMOLE_MONOGAMEPADSCROLLVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD53480)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadScrollView_TypeDefinitionIndex = 56974;

	class MonoGamepadScrollView : public ::MoleMole::MonoGamepadModule
	{
	public:
		::MonoUITableScrollV2* _scrollView; // 0xF8
		::MoleMole::InputLogicEventType _scrollEvent; // 0x100
		::System::Single _speed; // 0x104
		::UnityEngine::RectTransform_Axis _moveType; // 0x108
		::System::Single _thresholdDelta; // 0x10C
		::System::Single _thresholdAngle; // 0x110
		::System::Boolean _trySelectContentSelectable; // 0x114
		::System::Byte _padding0[0x3];
		::MoleMole::InputLogicEventType _prevItemEvent; // 0x118
		::MoleMole::InputLogicEventType _nextItemEvent; // 0x11C
		::MoleMole::InputLogicEventType _confirmItemEvent; // 0x120
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::MoleMole::MonoGamepadSelectable*>* PKEPEPCPHDI; // 0x128
		::System::Int32 JJEHBEGDIMB; // 0x130
		::System::Int32 PECJEDCHFAE; // 0x134
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* IIMLHHCNEHO; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW__CTOR_OFFSET))(this);
		}

		::System::Int32 get_SelectedIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_GET_SELECTEDINDEX_OFFSET))(this);
		}

		::MonoUITableScrollV2* get_ScrollView()
		{
			return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_GET_SCROLLVIEW_OFFSET))(this);
		}

		::System::Boolean KGAHEAIPNMD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_KGAHEAIPNMD_OFFSET))(this);
		}

		::System::Boolean IsTempWorkable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_ISTEMPWORKABLE_OFFSET))(this);
		}

		::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_PPHPFGEBHAG_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Void KLBOCADNENK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_KLBOCADNENK_OFFSET))(this);
		}

		::System::Void FOHGEOEKJKB(::System::Boolean PJPBOHLAFDB, ::System::Boolean FDECNPCMKLO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_FOHGEOEKJKB_OFFSET))(this, PJPBOHLAFDB, FDECNPCMKLO);
		}

		::System::Void ECIKKJHNBIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_ECIKKJHNBIJ_OFFSET))(this);
		}

		::System::Void SelectIndex(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_SELECTINDEX_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Int32 GetItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_GETITEMCOUNT_OFFSET))(this);
		}

		::System::Void EOKLLHFDNBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_EOKLLHFDNBA_OFFSET))(this);
		}

		::System::Boolean NPNGGECBLEB(::UnityEngine::Vector2 AJGEIPNHMJD)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_NPNGGECBLEB_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Void CEIHBBFFGFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_CEIHBBFFGFM_OFFSET))(this);
		}

		::System::Boolean LAFLOJLDKKP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_LAFLOJLDKKP_OFFSET))(this);
		}

		::System::Boolean DBCLIOLGIEB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_DBCLIOLGIEB_OFFSET))(this);
		}

		::System::Void HIHLKINOMOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_HIHLKINOMOF_OFFSET))(this);
		}

		::System::Void OBFGHNPDFDG(::System::Boolean CFNNJICNENB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_OBFGHNPDFDG_OFFSET))(this, CFNNJICNENB);
		}

		::System::Void IBAPFOINJCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_IBAPFOINJCO_OFFSET))(this);
		}

		::System::Int32 GPLGNLGLBNN(::MoleMole::MonoGamepadScrollView_DFABHJAMBID& param_0)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoGamepadScrollView_DFABHJAMBID&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_GPLGNLGLBNN_OFFSET))(this, param_0);
		}

		::System::Void EHAOONMGCBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_EHAOONMGCBE_OFFSET))(this);
		}

		::UnityEngine::Transform* AJDKPEIAILG(::MoleMole::MonoGamepadSelectable* BEJJBDOGMDP, ::MoleMole::MonoGamepadScrollView_DFABHJAMBID& param_1)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::MoleMole::MonoGamepadSelectable*, ::MoleMole::MonoGamepadScrollView_DFABHJAMBID&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_AJDKPEIAILG_OFFSET))(this, BEJJBDOGMDP, param_1);
		}

		::System::Boolean AGJEMAPHAOJ(::UnityEngine::Vector2 AJGEIPNHMJD)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_AGJEMAPHAOJ_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Boolean KDNLBNEDKEC(::MoleMole::InputActionEvent JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_KDNLBNEDKEC_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void CMAKNCFMEKO(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_CMAKNCFMEKO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::MoleMole::MonoGamepadSelectable* BHBNIONEKDH()
		{
			return ((::MoleMole::MonoGamepadSelectable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_BHBNIONEKDH_OFFSET))(this);
		}

		::System::Void MBBLHJPILHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSCROLLVIEW_MBBLHJPILHL_OFFSET))(this);
		}
	};
}
