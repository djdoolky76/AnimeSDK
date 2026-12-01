#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCADKDGHAEF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace MoleMole { class UrbanMapMeshHeightInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFNDKEAMJPK__CTOR_OFFSET UNITYSDK_OFFSET(0x13265C10)

inline static constexpr unsigned int DFNDKEAMJPK_TypeDefinitionIndex = 71766;

class DFNDKEAMJPK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OCADKDGHAEF>* DIKAKKIBBCO; // 0x10
	::System::Collections::Generic::List_1<::System::Single>* ABOMHEACEJJ; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::UrbanMapMeshHeightInfo*>* LJCBHDIOOEK; // 0x20
	::System::Boolean OMABAPGDGMH; // 0x28
	::System::Boolean OCGFJFCCCAJ; // 0x29
	::System::Byte _padding0[0x2];
	::UnityEngine::Bounds EGNGKLCFCCN; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNDKEAMJPK__CTOR_OFFSET))(this);
	}
};
