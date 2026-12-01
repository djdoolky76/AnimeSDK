#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LPNIBMFGMJK_HKCHOGPCGNL_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x131D9F20)
#define LPNIBMFGMJK_HKCHOGPCGNL__CTOR_OFFSET UNITYSDK_OFFSET(0x131D9F10)

inline static constexpr unsigned int LPNIBMFGMJK_HKCHOGPCGNL_TypeDefinitionIndex = 79475;

class LPNIBMFGMJK_HKCHOGPCGNL : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_HKCHOGPCGNL__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_HKCHOGPCGNL_EPOHBLMEBHH_OFFSET))(this);
	}
};
