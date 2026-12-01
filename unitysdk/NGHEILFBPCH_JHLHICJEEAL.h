#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NGHEILFBPCH_JHLHICJEEAL__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE8120)

inline static constexpr unsigned int NGHEILFBPCH_JHLHICJEEAL_TypeDefinitionIndex = 47772;

class NGHEILFBPCH_JHLHICJEEAL : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* FLDMPLANMNE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JHLHICJEEAL__CTOR_OFFSET))(this);
	}
};
