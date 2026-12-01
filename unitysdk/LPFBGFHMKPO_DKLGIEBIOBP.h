#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/SMapGroupMemberStateExConfig.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO_ILEHALNPGCI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define LPFBGFHMKPO_DKLGIEBIOBP_OFIGMMOJMJE_OFFSET UNITYSDK_OFFSET(0x131D9670)
#define LPFBGFHMKPO_DKLGIEBIOBP__CTOR_OFFSET UNITYSDK_OFFSET(0x131D9660)

inline static constexpr unsigned int LPFBGFHMKPO_DKLGIEBIOBP_TypeDefinitionIndex = 53510;

class LPFBGFHMKPO_DKLGIEBIOBP : public ::System::Object
{
public:
	::MoleMole::SMapGroupMemberStateExConfig KFACIMODNPD; // 0x10
	::LPFBGFHMKPO_ILEHALNPGCI* FKJKLFMLNDC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DKLGIEBIOBP__CTOR_OFFSET))(this);
	}

	::System::Void OFIGMMOJMJE(::System::Boolean MDIDIAOPKEI, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* DFKFICNPDFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DKLGIEBIOBP_OFIGMMOJMJE_OFFSET))(this, MDIDIAOPKEI, DFKFICNPDFF);
	}
};
