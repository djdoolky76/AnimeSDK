#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A6538979C47CE180;
class FCBB81A03D79F771;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define EB14EB79F89D6972_B21036F233136C72_OFFSET UNITYSDK_OFFSET(0x869CC90)

inline static constexpr unsigned int EB14EB79F89D6972_TypeDefinitionIndex = 1878;

class EB14EB79F89D6972 : public ::System::Object
{
public:
	static ::System::Boolean B21036F233136C72(::System::String* ACC30D01C2E65AB4, ::System::Func_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>* A2FE13B9FF043760, ::A6538979C47CE180*& ABFDE29D1EBB1C4C, ::FCBB81A03D79F771*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Func_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>*, ::A6538979C47CE180*&, ::FCBB81A03D79F771*&))((::PBYTE)hIl2Cpp + EB14EB79F89D6972_B21036F233136C72_OFFSET))(ACC30D01C2E65AB4, A2FE13B9FF043760, ABFDE29D1EBB1C4C, BF2D9C596B514F72);
	}
};
