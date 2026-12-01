#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBJNDKKKKHJ;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER___C_ONEODKGJNIH_OFFSET UNITYSDK_OFFSET(0x1648BDA0)
#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1648BD50)
#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1648BD90)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int HollowChessboardEntityConfigManager___c_TypeDefinitionIndex = 96468;

	class HollowChessboardEntityConfigManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HollowChessboardEntityConfigManager___c_TypeDefinitionIndex)->GetStaticField(0x49940);
		}
		static ::System::Action_1<::IBJNDKKKKHJ*>** StaticGet___9__7_0()
		{
			return (::System::Action_1<::IBJNDKKKKHJ*>**)Il2CppClass::FromTypeDefinitionIndex(HollowChessboardEntityConfigManager___c_TypeDefinitionIndex)->GetStaticField(0x49948);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void ONEODKGJNIH(::IBJNDKKKKHJ* BHAAOECPGCL)
		{
			return ((::System::Void(*)(::PVOID, ::IBJNDKKKKHJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER___C_ONEODKGJNIH_OFFSET))(this, BHAAOECPGCL);
		}
	};
}
