#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIMJLEPGPGL;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_OGOCNNDACHA_MMJFAAIAJJH_OFFSET UNITYSDK_OFFSET(0x14D5D9B0)
#define PAPEKCBECGE_OGOCNNDACHA_OAPIEEGGOGL_OFFSET UNITYSDK_OFFSET(0x14D5D9C0)
#define PAPEKCBECGE_OGOCNNDACHA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5D9A0)

inline static constexpr unsigned int PAPEKCBECGE_OGOCNNDACHA_TypeDefinitionIndex = 92001;

class PAPEKCBECGE_OGOCNNDACHA : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::AIMJLEPGPGL*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OGOCNNDACHA__CTOR_OFFSET))(this);
	}

	::System::Void MMJFAAIAJJH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OGOCNNDACHA_MMJFAAIAJJH_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OAPIEEGGOGL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_OGOCNNDACHA_OAPIEEGGOGL_OFFSET))(this, CEJDBPLDPBK);
	}
};
