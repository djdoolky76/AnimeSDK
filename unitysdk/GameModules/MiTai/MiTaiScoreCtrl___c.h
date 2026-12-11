#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GAMEMODULES_MITAI_MITAISCORECTRL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1AA2C0)
#define GAMEMODULES_MITAI_MITAISCORECTRL___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA1AA300)
#define GAMEMODULES_MITAI_MITAISCORECTRL___C__REGISTERSTREAMINGANCHOR_B__14_0_OFFSET UNITYSDK_OFFSET(0xA1AA310)

namespace GameModules::MiTai
{
	inline static constexpr unsigned int MiTaiScoreCtrl___c_TypeDefinitionIndex = 24064;

	class MiTaiScoreCtrl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MiTaiScoreCtrl___c_TypeDefinitionIndex)->GetStaticField(0x9AD0, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__14_0()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiScoreCtrl___c_TypeDefinitionIndex)->GetStaticField(0x9AD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _RegisterStreamingAnchor_b__14_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL___C__REGISTERSTREAMINGANCHOR_B__14_0_OFFSET))(this);
		}
	};
}
