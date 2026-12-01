#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NGHEILFBPCH_DEBGLCGPJML_DKKNFPEPLGB_OFFSET UNITYSDK_OFFSET(0x132B8270)
#define NGHEILFBPCH_DEBGLCGPJML_IKAAEOLEIMH_OFFSET UNITYSDK_OFFSET(0x132B80A0)
#define NGHEILFBPCH_DEBGLCGPJML__CTOR_OFFSET UNITYSDK_OFFSET(0x132B8090)

inline static constexpr unsigned int NGHEILFBPCH_DEBGLCGPJML_TypeDefinitionIndex = 47718;

class NGHEILFBPCH_DEBGLCGPJML : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* IGFNILFDDFN; // 0x10
	::System::Action* NKGAMGHMIHA; // 0x18
	::System::Action* CGBGNJPCHBF; // 0x20
	::System::Int64 MADACHEDEHA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DEBGLCGPJML__CTOR_OFFSET))(this);
	}

	::System::Void IKAAEOLEIMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DEBGLCGPJML_IKAAEOLEIMH_OFFSET))(this);
	}

	::System::Void DKKNFPEPLGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DEBGLCGPJML_DKKNFPEPLGB_OFFSET))(this);
	}
};
