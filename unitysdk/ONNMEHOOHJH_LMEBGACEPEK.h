#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ONNMEHOOHJH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ONNMEHOOHJH_LMEBGACEPEK_HBJHACLBGCA_OFFSET UNITYSDK_OFFSET(0x15379020)
#define ONNMEHOOHJH_LMEBGACEPEK__CTOR_OFFSET UNITYSDK_OFFSET(0x15379010)

inline static constexpr unsigned int ONNMEHOOHJH_LMEBGACEPEK_TypeDefinitionIndex = 58506;

class ONNMEHOOHJH_LMEBGACEPEK : public ::System::Object
{
public:
	::ONNMEHOOHJH* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NCODEDPLIIF; // 0x18
	::System::Action* MFJDDAMMHLM; // 0x20
	::System::Boolean DCPJGBAMIOE; // 0x28
	::System::Boolean FEJGHKDKIIL; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_LMEBGACEPEK__CTOR_OFFSET))(this);
	}

	::System::Void HBJHACLBGCA(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_LMEBGACEPEK_HBJHACLBGCA_OFFSET))(this, BIOCAHKFBAA);
	}
};
