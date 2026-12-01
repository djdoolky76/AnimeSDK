#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }

#define NGHEILFBPCH_FEOAMDPDKDI_FADFMHGEGMM_OFFSET UNITYSDK_OFFSET(0x140DD800)
#define NGHEILFBPCH_FEOAMDPDKDI__CTOR_OFFSET UNITYSDK_OFFSET(0x140DD7F0)

inline static constexpr unsigned int NGHEILFBPCH_FEOAMDPDKDI_TypeDefinitionIndex = 47713;

class NGHEILFBPCH_FEOAMDPDKDI : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* KEHMODHFCNN; // 0x10
	::UnityEngine::Material* ADMMFDBIMBF; // 0x18
	::System::Int32 JNJFHAEPJOG; // 0x20
	::System::Int32 JLCGEMCMKMF; // 0x24
	::System::Int32 CNIJELJBAEH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FEOAMDPDKDI__CTOR_OFFSET))(this);
	}

	::System::Void FADFMHGEGMM(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FEOAMDPDKDI_FADFMHGEGMM_OFFSET))(this, ONFHHJELJBN);
	}
};
