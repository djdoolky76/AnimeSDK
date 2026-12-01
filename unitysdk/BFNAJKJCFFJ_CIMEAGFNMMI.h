#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GNNKBJMIMOD;
class OGINGNBBIHJ;
namespace System { class String; }

#define BFNAJKJCFFJ_CIMEAGFNMMI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x137537C0)
#define BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13753A40)
#define BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13753AA0)
#define BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13753A50)
#define BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137537B0)
#define BFNAJKJCFFJ_CIMEAGFNMMI__CTOR_OFFSET UNITYSDK_OFFSET(0x137537A0)

inline static constexpr unsigned int BFNAJKJCFFJ_CIMEAGFNMMI_TypeDefinitionIndex = 75222;

class BFNAJKJCFFJ_CIMEAGFNMMI : public ::System::Object
{
public:
	::GNNKBJMIMOD* BHHKPLOOCAD; // 0x10
	::System::String* KOFDPFNBMEE; // 0x18
	::System::String* HNOIGAMBIMC; // 0x20
	::OGINGNBBIHJ* LFHJOJHLNCF; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Single JDGPOCBBICN; // 0x34
	::System::Int32 PADBPIFAECI; // 0x38

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CIMEAGFNMMI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CIMEAGFNMMI_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CIMEAGFNMMI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
