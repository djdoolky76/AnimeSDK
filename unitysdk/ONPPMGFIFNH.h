#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityRunState; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define ONPPMGFIFNH_MIGGKCKPLPP_1_OFFSET UNITYSDK_OFFSET(0x148C6990)
#define ONPPMGFIFNH_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x148C66F0)
#define ONPPMGFIFNH__CTOR_OFFSET UNITYSDK_OFFSET(0x148C66E0)

inline static constexpr unsigned int ONPPMGFIFNH_TypeDefinitionIndex = 64241;

class ONPPMGFIFNH : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* HGGGMCIPKLK; // 0x10
	::UnityEngine::AnimationCurve* ALOAHEGNCJB; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* DBGPCEJLBBB; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* PDNKGPIEJPA; // 0x28
	::System::Single MDPPNMKHGOB; // 0x30
	::System::Single BIGOHJDGGMD; // 0x34
	::System::Single HFOFAGCHEIN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPPMGFIFNH__CTOR_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::MoleMole::Config::ConfigEntityRunState* LLAOEBGFAHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityRunState*))((::PBYTE)hIl2Cpp + ONPPMGFIFNH_MIGGKCKPLPP_OFFSET))(this, LLAOEBGFAHG);
	}

	::System::Void MIGGKCKPLPP_1(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ONPPMGFIFNH_MIGGKCKPLPP_1_OFFSET))(this, GJAIDBBKNBF);
	}
};
