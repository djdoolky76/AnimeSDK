#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIIJJIGPPNK.h"
#include "unitysdk/MPFDLCHNIAJ.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define EPJBAOAMOKJ_ALPPFOMJHOL_OFFSET UNITYSDK_OFFSET(0x16131BC0)
#define EPJBAOAMOKJ_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x16131970)
#define EPJBAOAMOKJ_KHDIEJKHBLN_OFFSET UNITYSDK_OFFSET(0x16131AC0)
#define EPJBAOAMOKJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16131A60)
#define EPJBAOAMOKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16131960)

inline static constexpr unsigned int EPJBAOAMOKJ_TypeDefinitionIndex = 87368;

class EPJBAOAMOKJ : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Transform*>* AELPDENNNFD; // 0x10
	::System::Action* AAGADABOIPC; // 0x18
	::MPFDLCHNIAJ KPKFBAGOFCP; // 0x20
	::System::Int32 BAIKCMKAEBO; // 0x24
	::System::Boolean PAEMAOFKMAE; // 0x28
	::System::Boolean NNNOCNINALD; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 MBKLLEJKKFN; // 0x2C
	::System::Int32 LKNGPNGFCIF; // 0x30
	::DIIJJIGPPNK PJHMAFEPHNM; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJBAOAMOKJ__CTOR_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::EPJBAOAMOKJ*& FCHGCOHPANN)
	{
		return ((::System::Void(*)(::EPJBAOAMOKJ*&))((::PBYTE)hIl2Cpp + EPJBAOAMOKJ_FOLMBAAKEGP_OFFSET))(FCHGCOHPANN);
	}

	static ::EPJBAOAMOKJ* KHDIEJKHBLN(::System::Int32 BAIKCMKAEBO, ::DIIJJIGPPNK PJHMAFEPHNM)
	{
		return ((::EPJBAOAMOKJ*(*)(::System::Int32, ::DIIJJIGPPNK))((::PBYTE)hIl2Cpp + EPJBAOAMOKJ_KHDIEJKHBLN_OFFSET))(BAIKCMKAEBO, PJHMAFEPHNM);
	}

	static ::System::Void ALPPFOMJHOL(::System::Collections::Generic::List_1<::EPJBAOAMOKJ*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::EPJBAOAMOKJ*>*))((::PBYTE)hIl2Cpp + EPJBAOAMOKJ_ALPPFOMJHOL_OFFSET))(EFLDMFCPIEJ);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJBAOAMOKJ_OCBKAGJIFII_OFFSET))(this);
	}
};
