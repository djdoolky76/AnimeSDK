#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define CALIJGHBHLL_ACLCPAKMAKH_OFFSET UNITYSDK_OFFSET(0x1542C0E0)
#define CALIJGHBHLL_AODLDGPFMKK_OFFSET UNITYSDK_OFFSET(0x1542BCE0)
#define CALIJGHBHLL_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x1542C210)
#define CALIJGHBHLL_DJNGLLNJODP_OFFSET UNITYSDK_OFFSET(0x1542C1D0)
#define CALIJGHBHLL_GDDKKJOFBAP_OFFSET UNITYSDK_OFFSET(0x1542C030)
#define CALIJGHBHLL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1542BC90)

inline static constexpr unsigned int CALIJGHBHLL_TypeDefinitionIndex = 86287;

class CALIJGHBHLL : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_AOAGDOCNEFE()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CALIJGHBHLL_TypeDefinitionIndex)->GetStaticField(0x3D5F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CALIJGHBHLL__CCTOR_OFFSET))();
	}

	static ::System::Void AODLDGPFMKK(::System::Collections::Generic::IEnumerable_1<::System::Int32>* FJJGIMKNLOC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CALIJGHBHLL_AODLDGPFMKK_OFFSET))(FJJGIMKNLOC);
	}

	static ::System::Boolean GDDKKJOFBAP(::System::Int32 PENBFGADEHN)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + CALIJGHBHLL_GDDKKJOFBAP_OFFSET))(PENBFGADEHN);
	}

	static ::System::Void ACLCPAKMAKH(::System::Int32 PENBFGADEHN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CALIJGHBHLL_ACLCPAKMAKH_OFFSET))(PENBFGADEHN);
	}

	static ::System::Void DJNGLLNJODP(::System::Int32 PENBFGADEHN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CALIJGHBHLL_DJNGLLNJODP_OFFSET))(PENBFGADEHN);
	}

	static ::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CALIJGHBHLL_BCDLFIBCBIJ_OFFSET))();
	}
};
