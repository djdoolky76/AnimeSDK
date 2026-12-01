#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEJPHAGIBOK_JAPABEMLBPE_OFFSET UNITYSDK_OFFSET(0x1C5F3810)
#define PEJPHAGIBOK_MECNMPOCNNF_OFFSET UNITYSDK_OFFSET(0x1C5F3400)
#define PEJPHAGIBOK_OGDKIANGNFF_OFFSET UNITYSDK_OFFSET(0x1C5F3090)
#define PEJPHAGIBOK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5F3080)

inline static constexpr unsigned int PEJPHAGIBOK_TypeDefinitionIndex = 40559;

class PEJPHAGIBOK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_LHGHBHBCOEH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PEJPHAGIBOK_TypeDefinitionIndex)->GetStaticField(0x42C20);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_GIAADNBAAGI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PEJPHAGIBOK_TypeDefinitionIndex)->GetStaticField(0x42C28);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_PAEAFDCDLKJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PEJPHAGIBOK_TypeDefinitionIndex)->GetStaticField(0x42C30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEJPHAGIBOK__CCTOR_OFFSET))();
	}

	static ::System::String* OGDKIANGNFF(::MoleMole::Config::AnimatorGroundHitType ANNIHOMFLCK)
	{
		return ((::System::String*(*)(::MoleMole::Config::AnimatorGroundHitType))((::PBYTE)hIl2Cpp + PEJPHAGIBOK_OGDKIANGNFF_OFFSET))(ANNIHOMFLCK);
	}

	static ::System::String* MECNMPOCNNF(::MoleMole::Config::AnimatorAirHitType KOPGHDJJAAE)
	{
		return ((::System::String*(*)(::MoleMole::Config::AnimatorAirHitType))((::PBYTE)hIl2Cpp + PEJPHAGIBOK_MECNMPOCNNF_OFFSET))(KOPGHDJJAAE);
	}

	static ::System::String* JAPABEMLBPE(::MoleMole::Config::AnimatorHitEffect AENKGJDGGCL)
	{
		return ((::System::String*(*)(::MoleMole::Config::AnimatorHitEffect))((::PBYTE)hIl2Cpp + PEJPHAGIBOK_JAPABEMLBPE_OFFSET))(AENKGJDGGCL);
	}
};
