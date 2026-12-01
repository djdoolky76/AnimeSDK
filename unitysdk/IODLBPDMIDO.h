#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IODLBPDMIDO_FFJELODICOK.h"
#include "unitysdk/IODLBPDMIDO_PIMMDGHGGAL.h"
#include "unitysdk/MoleMole/UISafeAreaHandler_FBMOODBEHFC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class Canvas; }
namespace UnityEngine { class Transform; }

#define IODLBPDMIDO_CGFGDNDMHJD_OFFSET UNITYSDK_OFFSET(0x1A15E6C0)
#define IODLBPDMIDO_IKBOIFIBCPO_OFFSET UNITYSDK_OFFSET(0x1A15E3A0)
#define IODLBPDMIDO_JEAIPBIBDGL_OFFSET UNITYSDK_OFFSET(0x1A15D590)
#define IODLBPDMIDO_JGCCFJLCPHN_OFFSET UNITYSDK_OFFSET(0x1A15E330)
#define IODLBPDMIDO_KNLHENFOCKJ_OFFSET UNITYSDK_OFFSET(0x1A15D8E0)
#define IODLBPDMIDO_MGIJMCCELNB_OFFSET UNITYSDK_OFFSET(0x1A15E6D0)
#define IODLBPDMIDO_NAKBJDBNFAL_OFFSET UNITYSDK_OFFSET(0x1A15E1D0)
#define IODLBPDMIDO_NMGHGHHEFOA_OFFSET UNITYSDK_OFFSET(0x1A15E280)
#define IODLBPDMIDO_OCJHAAFJNCO_OFFSET UNITYSDK_OFFSET(0x1A15D520)

inline static constexpr unsigned int IODLBPDMIDO_TypeDefinitionIndex = 69027;

class IODLBPDMIDO : public ::System::Object
{
public:
	static ::UnityEngine::Rect OCJHAAFJNCO(::MoleMole::UISafeAreaHandler_FBMOODBEHFC EGMPIKLMELA, ::UnityEngine::Canvas* DBCJKDDFGCO)
	{
		return ((::UnityEngine::Rect(*)(::MoleMole::UISafeAreaHandler_FBMOODBEHFC, ::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + IODLBPDMIDO_OCJHAAFJNCO_OFFSET))(EGMPIKLMELA, DBCJKDDFGCO);
	}

	static ::UnityEngine::Rect JEAIPBIBDGL(::UnityEngine::Transform* JFOCNGJBBPF, ::IODLBPDMIDO_FFJELODICOK AKNLFNNCJBC, ::IODLBPDMIDO_PIMMDGHGGAL LGIHNHEJGKP)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Transform*, ::IODLBPDMIDO_FFJELODICOK, ::IODLBPDMIDO_PIMMDGHGGAL))((::PBYTE)hIl2Cpp + IODLBPDMIDO_JEAIPBIBDGL_OFFSET))(JFOCNGJBBPF, AKNLFNNCJBC, LGIHNHEJGKP);
	}

	static ::UnityEngine::Rect KNLHENFOCKJ(::IODLBPDMIDO_FFJELODICOK AKNLFNNCJBC, ::IODLBPDMIDO_PIMMDGHGGAL LGIHNHEJGKP)
	{
		return ((::UnityEngine::Rect(*)(::IODLBPDMIDO_FFJELODICOK, ::IODLBPDMIDO_PIMMDGHGGAL))((::PBYTE)hIl2Cpp + IODLBPDMIDO_KNLHENFOCKJ_OFFSET))(AKNLFNNCJBC, LGIHNHEJGKP);
	}

	static ::UnityEngine::Rect NAKBJDBNFAL(::System::Single DIKAFGJOIBF)
	{
		return ((::UnityEngine::Rect(*)(::System::Single))((::PBYTE)hIl2Cpp + IODLBPDMIDO_NAKBJDBNFAL_OFFSET))(DIKAFGJOIBF);
	}

	static ::UnityEngine::Rect NMGHGHHEFOA(::MoleMole::UISafeAreaHandler_FBMOODBEHFC EGMPIKLMELA)
	{
		return ((::UnityEngine::Rect(*)(::MoleMole::UISafeAreaHandler_FBMOODBEHFC))((::PBYTE)hIl2Cpp + IODLBPDMIDO_NMGHGHHEFOA_OFFSET))(EGMPIKLMELA);
	}

	static ::System::Single JGCCFJLCPHN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + IODLBPDMIDO_JGCCFJLCPHN_OFFSET))();
	}

	static ::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single> IKBOIFIBCPO()
	{
		return ((::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single>(*)())((::PBYTE)hIl2Cpp + IODLBPDMIDO_IKBOIFIBCPO_OFFSET))();
	}

	static ::System::Int32 CGFGDNDMHJD()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + IODLBPDMIDO_CGFGDNDMHJD_OFFSET))();
	}

	static ::System::Int32 MGIJMCCELNB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + IODLBPDMIDO_MGIJMCCELNB_OFFSET))();
	}
};
