#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONEIJHEFCIM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAttachmentItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define MGLDPCIPOJM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1565A990)
#define MGLDPCIPOJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1565A900)

inline static constexpr unsigned int MGLDPCIPOJM_TypeDefinitionIndex = 42141;

class MGLDPCIPOJM : public ::System::Object
{
public:
	::System::String* HNAIHEPNHMD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ONEIJHEFCIM>* MAIAMIMCBKA; // 0x18
	::UnityEngine::Transform* LKMMPBDFGFA; // 0x20
	::UnityEngine::Transform* FDLPBMFFLDP; // 0x28
	::System::String* EOENMCFOEOH; // 0x30
	::System::Int32 DNMONLHPCPI; // 0x38
	::System::Boolean HINLJDOHOJP; // 0x3C
	::System::Boolean KAHCKIIMMLG; // 0x3D
	::System::Boolean BACMCOLIMEA; // 0x3E

	::System::Void _ctor(::MoleMole::Config::ConfigAttachmentItem* HBJOMBHDEDL, ::UnityEngine::Transform* FDLPBMFFLDP, ::UnityEngine::Transform* LKMMPBDFGFA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAttachmentItem*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MGLDPCIPOJM__CTOR_OFFSET))(this, HBJOMBHDEDL, FDLPBMFFLDP, LKMMPBDFGFA);
	}

	::System::Void _ctor_1(::UnityEngine::Transform* FDLPBMFFLDP, ::UnityEngine::Transform* LKMMPBDFGFA, ::System::Boolean PEGHILOHNJG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MGLDPCIPOJM__CTOR_1_OFFSET))(this, FDLPBMFFLDP, LKMMPBDFGFA, PEGHILOHNJG);
	}
};
