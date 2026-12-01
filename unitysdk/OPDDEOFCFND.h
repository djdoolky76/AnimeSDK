#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPDDEOFCFND_FAOEICIIDNG_OFFSET UNITYSDK_OFFSET(0x208FBD50)
#define OPDDEOFCFND_HMPGPMNMFKG_OFFSET UNITYSDK_OFFSET(0x208FC360)
#define OPDDEOFCFND_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x208FBF90)
#define OPDDEOFCFND_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x208FC250)
#define OPDDEOFCFND__CCTOR_OFFSET UNITYSDK_OFFSET(0x208FBCD0)
#define OPDDEOFCFND__CTOR_1_OFFSET UNITYSDK_OFFSET(0x208FBC50)
#define OPDDEOFCFND__CTOR_OFFSET UNITYSDK_OFFSET(0x208FBBA0)

inline static constexpr unsigned int OPDDEOFCFND_TypeDefinitionIndex = 8251;

class OPDDEOFCFND : public ::System::Object
{
public:
	static ::System::Random** StaticGet_MMIOHFLKKBM()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(OPDDEOFCFND_TypeDefinitionIndex)->GetStaticField(0x7520);
	}
	::System::Collections::Generic::List_1<::Il2CppArray<::System::Byte>*>* FMHLICLEGIB; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* KEIHHPCDGPF; // 0x18
	::System::Int32 KBKPDLJIHGO; // 0x20
	::System::Int32 PBPMMPLMGIP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDDEOFCFND__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 FLDOIMKICMN, ::System::Collections::Generic::List_1<::System::Int32>* BMLHJMEODND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OPDDEOFCFND__CTOR_1_OFFSET))(this, FLDOIMKICMN, BMLHJMEODND);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPDDEOFCFND__CCTOR_OFFSET))();
	}

	::Il2CppArray<::System::Byte>* FAOEICIIDNG(::System::Int32 EOEPGGPDGGL)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPDDEOFCFND_FAOEICIIDNG_OFFSET))(this, EOEPGGPDGGL);
	}

	::System::Void JFIIECMHLBO(::Il2CppArray<::System::Byte>* PDICMANMEMP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OPDDEOFCFND_JFIIECMHLBO_OFFSET))(this, PDICMANMEMP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDDEOFCFND_MJPNJNDNLIE_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* HMPGPMNMFKG(::System::Int32 KPPMPJOHCLA)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPDDEOFCFND_HMPGPMNMFKG_OFFSET))(this, KPPMPJOHCLA);
	}
};
