#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NJJHNIHKCHA;

#define ODMAGJKHLAH_BKJJJCBPGDD_OFFSET UNITYSDK_OFFSET(0x15DD8570)
#define ODMAGJKHLAH_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x15DD8330)
#define ODMAGJKHLAH_IDDIMNLJFJH_OFFSET UNITYSDK_OFFSET(0x15DD8280)
#define ODMAGJKHLAH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DD8220)

inline static constexpr unsigned int ODMAGJKHLAH_TypeDefinitionIndex = 94140;

class ODMAGJKHLAH : public ::System::Object
{
public:
	static ::NJJHNIHKCHA** StaticGet_MLGFLDAFPAA()
	{
		return (::NJJHNIHKCHA**)Il2CppClass::FromTypeDefinitionIndex(ODMAGJKHLAH_TypeDefinitionIndex)->GetStaticField(0x51550);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODMAGJKHLAH__CCTOR_OFFSET))();
	}

	static ::System::Void IDDIMNLJFJH(::NJJHNIHKCHA* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::NJJHNIHKCHA*))((::PBYTE)hIl2Cpp + ODMAGJKHLAH_IDDIMNLJFJH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> FHCPOAENJDB(::NJJHNIHKCHA* EDCPBOGCCAM, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 AKGLNEIJBMM, ::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::NJJHNIHKCHA*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + ODMAGJKHLAH_FHCPOAENJDB_OFFSET))(EDCPBOGCCAM, LHCBBLIBCLL, AKGLNEIJBMM, EGFHDHDNGLD);
	}

	static ::NJJHNIHKCHA* BKJJJCBPGDD()
	{
		return ((::NJJHNIHKCHA*(*)())((::PBYTE)hIl2Cpp + ODMAGJKHLAH_BKJJJCBPGDD_OFFSET))();
	}
};
