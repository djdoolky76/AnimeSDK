#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeGraph/VariantUnion.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EBDALDNAIOL_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x161E7A30)
#define EBDALDNAIOL_JBIOJPLAOAM_OFFSET UNITYSDK_OFFSET(0x161E79D0)
#define EBDALDNAIOL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x161E73C0)
#define EBDALDNAIOL__CTOR_2_OFFSET UNITYSDK_OFFSET(0x161E7540)
#define EBDALDNAIOL__CTOR_3_OFFSET UNITYSDK_OFFSET(0x161E76D0)
#define EBDALDNAIOL__CTOR_4_OFFSET UNITYSDK_OFFSET(0x161E7850)
#define EBDALDNAIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x161E7330)

inline static constexpr unsigned int EBDALDNAIOL_TypeDefinitionIndex = 58837;

class EBDALDNAIOL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NodeGraph::VariantUnion>* DEMAFMKJCCD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::NodeGraph::VariantUnion>* AKALPAFAKCM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDALDNAIOL__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBDALDNAIOL__CTOR_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void _ctor_2(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBDALDNAIOL__CTOR_2_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void _ctor_3(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBDALDNAIOL__CTOR_3_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void _ctor_4(::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EBDALDNAIOL__CTOR_4_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JBIOJPLAOAM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBDALDNAIOL_JBIOJPLAOAM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDALDNAIOL_DCPBKDONDPA_OFFSET))(this);
	}
};
