#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FluffyUnderware::Curvy { class CurvyMetadataBase_Point; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DBLKHNHLIGK_OIIIHOFKDPI_FFDALJEOEHP_OFFSET UNITYSDK_OFFSET(0x17BFD380)
#define DBLKHNHLIGK_OIIIHOFKDPI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BFD370)

inline static constexpr unsigned int DBLKHNHLIGK_OIIIHOFKDPI_TypeDefinitionIndex = 51359;

class DBLKHNHLIGK_OIIIHOFKDPI : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* HLDBFGAGJNC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLKHNHLIGK_OIIIHOFKDPI__CTOR_OFFSET))(this);
	}

	::System::Boolean FFDALJEOEHP(::FluffyUnderware::Curvy::CurvyMetadataBase_Point* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FluffyUnderware::Curvy::CurvyMetadataBase_Point*))((::PBYTE)hIl2Cpp + DBLKHNHLIGK_OIIIHOFKDPI_FFDALJEOEHP_OFFSET))(this, LIAKPCCGNHN);
	}
};
