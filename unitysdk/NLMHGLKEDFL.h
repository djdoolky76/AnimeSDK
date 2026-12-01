#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define NLMHGLKEDFL_AEMFPNBJGHM_OFFSET UNITYSDK_OFFSET(0xF089A60)
#define NLMHGLKEDFL_EDMHGIGCGIL_OFFSET UNITYSDK_OFFSET(0xF089C10)
#define NLMHGLKEDFL_GOENBBDCCKM_OFFSET UNITYSDK_OFFSET(0xF089AF0)
#define NLMHGLKEDFL_JBNAFLHICAB_OFFSET UNITYSDK_OFFSET(0xF089CA0)
#define NLMHGLKEDFL_LAHCINNLFBP_OFFSET UNITYSDK_OFFSET(0xF089D30)
#define NLMHGLKEDFL_OMILHJAAOMA_OFFSET UNITYSDK_OFFSET(0xF089B80)

inline static constexpr unsigned int NLMHGLKEDFL_TypeDefinitionIndex = 88985;

class NLMHGLKEDFL : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet_AJKFEICNGMJ()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NLMHGLKEDFL_TypeDefinitionIndex)->GetStaticField(0x380B0);
	}
	static ::System::Action_1<::System::Boolean>** StaticGet_JPAABHIIKOF()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NLMHGLKEDFL_TypeDefinitionIndex)->GetStaticField(0x380B8);
	}

	static ::System::Void AEMFPNBJGHM(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NLMHGLKEDFL_AEMFPNBJGHM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void GOENBBDCCKM(::System::Boolean HCKFMCCMKOP)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NLMHGLKEDFL_GOENBBDCCKM_OFFSET))(HCKFMCCMKOP);
	}

	static ::System::Void OMILHJAAOMA(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NLMHGLKEDFL_OMILHJAAOMA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void EDMHGIGCGIL(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NLMHGLKEDFL_EDMHGIGCGIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void JBNAFLHICAB(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NLMHGLKEDFL_JBNAFLHICAB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void LAHCINNLFBP(::System::Boolean HCKFMCCMKOP)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NLMHGLKEDFL_LAHCINNLFBP_OFFSET))(HCKFMCCMKOP);
	}
};
