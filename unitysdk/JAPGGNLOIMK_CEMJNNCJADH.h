#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace MoleMole { class UserLocalDataItem; }
template <typename T> class OFFOKECEPFF_1;

#define JAPGGNLOIMK_CEMJNNCJADH_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16250F20)
#define JAPGGNLOIMK_CEMJNNCJADH__CTOR_OFFSET UNITYSDK_OFFSET(0x16250FA0)

inline static constexpr unsigned int JAPGGNLOIMK_CEMJNNCJADH_TypeDefinitionIndex = 86243;

class JAPGGNLOIMK_CEMJNNCJADH : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::MoleMole::UserLocalDataItem*>* MOPCAGDJADB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPGGNLOIMK_CEMJNNCJADH__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPGGNLOIMK_CEMJNNCJADH_ONCREATEPROPERTY_OFFSET))(this);
	}
};
