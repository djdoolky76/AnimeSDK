#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::BlobReference { class BlobCatalog; }

inline static constexpr unsigned int B5C1CDF99181BAB2_TypeDefinitionIndex = 61703;

class B5C1CDF99181BAB2 : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::miHoYo::HYG::BlobReference::BlobCatalog*>** StaticGet_AE3AA3FB92D4F521()
	{
		return (::System::Func_2<::System::String*, ::miHoYo::HYG::BlobReference::BlobCatalog*>**)Il2CppClass::FromTypeDefinitionIndex(B5C1CDF99181BAB2_TypeDefinitionIndex)->GetStaticField(0xF098, 2);
	}
};
