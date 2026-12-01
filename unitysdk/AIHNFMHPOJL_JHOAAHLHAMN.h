#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIHNFMHPOJL;
namespace MoleMole { class UIDataFixGameWidgetController; }

#define AIHNFMHPOJL_JHOAAHLHAMN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15B01AF0)
#define AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15B026A0)
#define AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15B02700)
#define AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x15B026B0)
#define AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B01AE0)
#define AIHNFMHPOJL_JHOAAHLHAMN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B01AD0)

inline static constexpr unsigned int AIHNFMHPOJL_JHOAAHLHAMN_TypeDefinitionIndex = 43750;

class AIHNFMHPOJL_JHOAAHLHAMN : public ::System::Object
{
public:
	::AIHNFMHPOJL* FNBOEMNMCMG; // 0x10
	::MoleMole::UIDataFixGameWidgetController* FLMBHOFPEPN; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Boolean KGDGGHKINEI; // 0x24
	::System::Byte _padding0[0x3];
	::System::Single JDGPOCBBICN; // 0x28

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_JHOAAHLHAMN__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_JHOAAHLHAMN_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_JHOAAHLHAMN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
