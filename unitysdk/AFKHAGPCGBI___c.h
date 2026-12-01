#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierBatchLoad; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFKHAGPCGBI___C_CJIDNIJOKNI_OFFSET UNITYSDK_OFFSET(0x144ADE20)
#define AFKHAGPCGBI___C_PFEDNGIBDBJ_OFFSET UNITYSDK_OFFSET(0x144ADBC0)
#define AFKHAGPCGBI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144ADB70)
#define AFKHAGPCGBI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144ADBB0)

inline static constexpr unsigned int AFKHAGPCGBI___c_TypeDefinitionIndex = 90356;

class AFKHAGPCGBI___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(AFKHAGPCGBI___c_TypeDefinitionIndex)->GetStaticField(0x4EBD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AFKHAGPCGBI___c_TypeDefinitionIndex)->GetStaticField(0x4EBD8);
	}
	static ::System::Func_2<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad*>*, ::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__4_1()
	{
		return (::System::Func_2<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad*>*, ::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(AFKHAGPCGBI___c_TypeDefinitionIndex)->GetStaticField(0x4EBE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFKHAGPCGBI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* PFEDNGIBDBJ()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI___C_PFEDNGIBDBJ_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* CJIDNIJOKNI(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad*>* AEPLHKDEGHL)
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad*>*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI___C_CJIDNIJOKNI_OFFSET))(this, AEPLHKDEGHL);
	}
};
