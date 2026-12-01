#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class AFKHAGPCGBI_JMNJAPCIFNN;
namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFKHAGPCGBI_AGGLDCHGNLB_JJNAGENJFBD_OFFSET UNITYSDK_OFFSET(0x1380E6D0)
#define AFKHAGPCGBI_AGGLDCHGNLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1380E6C0)

inline static constexpr unsigned int AFKHAGPCGBI_AGGLDCHGNLB_TypeDefinitionIndex = 90358;

class AFKHAGPCGBI_AGGLDCHGNLB : public ::System::Object
{
public:
	::AFKHAGPCGBI_JMNJAPCIFNN* JILFPHGIFJN; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_AGGLDCHGNLB__CTOR_OFFSET))(this);
	}

	::AFKHAGPCGBI_JMNJAPCIFNN* JJNAGENJFBD(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialPropertyModifierMap*>* AEPLHKDEGHL)
	{
		return ((::AFKHAGPCGBI_JMNJAPCIFNN*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialPropertyModifierMap*>*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_AGGLDCHGNLB_JJNAGENJFBD_OFFSET))(this, AEPLHKDEGHL);
	}
};
