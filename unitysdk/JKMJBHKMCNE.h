#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JKMJBHKMCNE_APAJNHCDALG_OFFSET UNITYSDK_OFFSET(0x1C3D7C30)
#define JKMJBHKMCNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C3D8070)
#define JKMJBHKMCNE_FGPENOEFOOL_OFFSET UNITYSDK_OFFSET(0x1C3D8390)
#define JKMJBHKMCNE_HKBELCDKOPP_OFFSET UNITYSDK_OFFSET(0x1C3D8320)
#define JKMJBHKMCNE_HPOOLGFHIJC_OFFSET UNITYSDK_OFFSET(0x1C3D7CE0)
#define JKMJBHKMCNE_IIMAGKIMPIB_OFFSET UNITYSDK_OFFSET(0x1C3D78C0)
#define JKMJBHKMCNE_KNEOPDINCDH_OFFSET UNITYSDK_OFFSET(0x1C3D78B0)
#define JKMJBHKMCNE_LNLPPDDACDO_OFFSET UNITYSDK_OFFSET(0x1C3D7730)
#define JKMJBHKMCNE_MBIJBNPKDBJ_OFFSET UNITYSDK_OFFSET(0x1C3D83F0)
#define JKMJBHKMCNE_PIHKJENGNNH_OFFSET UNITYSDK_OFFSET(0x1C3D7940)
#define JKMJBHKMCNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D79C0)

inline static constexpr unsigned int JKMJBHKMCNE_TypeDefinitionIndex = 57817;

class JKMJBHKMCNE : public ::System::Object
{
public:
	::System::Action* FJPOIALHLIB; // 0x10
	::MonoUITableScrollV2* LNKGOGCCHDD; // 0x18
	::System::Func_2<::System::Int32, ::UnityEngine::UI::Extension::UILocalizationText*>* LJAIFDKDFHK; // 0x20
	::System::Int32 AMAMNONLLFH; // 0x28

	::System::Void _ctor(::MonoUITableScrollV2* MDLKMNGAIGK, ::System::Func_2<::System::Int32, ::UnityEngine::UI::Extension::UILocalizationText*>* DBDPNMMBKLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*, ::System::Func_2<::System::Int32, ::UnityEngine::UI::Extension::UILocalizationText*>*))((::PBYTE)hIl2Cpp + JKMJBHKMCNE__CTOR_OFFSET))(this, MDLKMNGAIGK, DBDPNMMBKLJ);
	}

	::System::Int32 LNLPPDDACDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_LNLPPDDACDO_OFFSET))(this);
	}

	::System::Int32 KNEOPDINCDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_KNEOPDINCDH_OFFSET))(this);
	}

	::System::Void IIMAGKIMPIB(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_IIMAGKIMPIB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PIHKJENGNNH(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_PIHKJENGNNH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* APAJNHCDALG(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_APAJNHCDALG_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void HPOOLGFHIJC(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_HPOOLGFHIJC_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_DISPOSE_OFFSET))(this);
	}

	::System::Void HKBELCDKOPP(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 BIOCAHKFBAA, ::System::Object* PHHDCIKMJBO, ::System::Boolean POMMGPPDGPE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_HKBELCDKOPP_OFFSET))(this, GMMOMGHMCJI, BIOCAHKFBAA, PHHDCIKMJBO, POMMGPPDGPE);
	}

	::System::Void FGPENOEFOOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_FGPENOEFOOL_OFFSET))(this);
	}

	::System::Void MBIJBNPKDBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMJBHKMCNE_MBIJBNPKDBJ_OFFSET))(this);
	}
};
