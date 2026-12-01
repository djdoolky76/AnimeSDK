#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBBHIBABINO_OCKHGFHEODB_IDLEOPHFIDJ_OFFSET UNITYSDK_OFFSET(0x17053000)
#define DBBHIBABINO_OCKHGFHEODB__CTOR_OFFSET UNITYSDK_OFFSET(0x17052FF0)

inline static constexpr unsigned int DBBHIBABINO_OCKHGFHEODB_TypeDefinitionIndex = 42406;

class DBBHIBABINO_OCKHGFHEODB : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NCODEDPLIIF; // 0x18
	::System::Boolean DCPJGBAMIOE; // 0x20
	::System::Boolean FEJGHKDKIIL; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_OCKHGFHEODB__CTOR_OFFSET))(this);
	}

	::System::Void IDLEOPHFIDJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBBHIBABINO_OCKHGFHEODB_IDLEOPHFIDJ_OFFSET))(this, BIOCAHKFBAA);
	}
};
