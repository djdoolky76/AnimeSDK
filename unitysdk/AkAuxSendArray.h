#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/System/Object.h"

class AkAuxSendValue;
namespace UnityEngine { class GameObject; }

#define AKAUXSENDARRAY_ADD_1_OFFSET UNITYSDK_OFFSET(0x610F1E0)
#define AKAUXSENDARRAY_ADD_OFFSET UNITYSDK_OFFSET(0x610F090)
#define AKAUXSENDARRAY_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0x610F340)
#define AKAUXSENDARRAY_CONTAINS_OFFSET UNITYSDK_OFFSET(0x610EDC0)
#define AKAUXSENDARRAY_COUNT_OFFSET UNITYSDK_OFFSET(0x610F080)
#define AKAUXSENDARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x610EBA0)
#define AKAUXSENDARRAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x610EBD0)
#define AKAUXSENDARRAY_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x610F1D0)
#define AKAUXSENDARRAY_GETOBJECTPTR_OFFSET UNITYSDK_OFFSET(0x610EB70)
#define AKAUXSENDARRAY_GETVALUES_OFFSET UNITYSDK_OFFSET(0x610EF00)
#define AKAUXSENDARRAY_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0x610EB80)
#define AKAUXSENDARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x610F420)
#define AKAUXSENDARRAY_RESET_OFFSET UNITYSDK_OFFSET(0x610F2A0)
#define AKAUXSENDARRAY_SETVALUEAT_OFFSET UNITYSDK_OFFSET(0x610EAD0)
#define AKAUXSENDARRAY_SETVALUES_OFFSET UNITYSDK_OFFSET(0x610EC50)
#define AKAUXSENDARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x610F2B0)

inline static constexpr unsigned int AkAuxSendArray_TypeDefinitionIndex = 55841;

class AkAuxSendArray : public ::System::Object
{
public:
	// static const ::System::Int32 MAX_COUNT = 0x4; // 0x0
	::System::IntPtr m_Buffer; // 0x10
	::System::Int32 SIZE_OF_AKAUXSENDVALUE; // 0x18
	::System::Int32 m_Count; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY__CTOR_OFFSET))(this);
	}

	::System::Void SetValueAt(::System::UInt32 E0670B67992FDBA6, ::System::Single B1DD80E97653540A, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_SETVALUEAT_OFFSET))(this, E0670B67992FDBA6, B1DD80E97653540A, A49D34EC4D431153);
	}

	::System::Boolean get_isFull()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_GET_ISFULL_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_DISPOSE_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_FINALIZE_OFFSET))(this);
	}

	::AKRESULT SetValues(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::AKRESULT(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_SETVALUES_OFFSET))(this, ACD87A545B888497);
	}

	::System::Boolean Contains(::UnityEngine::GameObject* ECCB9EADDA8D61B5, ::System::UInt32 E0670B67992FDBA6)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_CONTAINS_OFFSET))(this, ECCB9EADDA8D61B5, E0670B67992FDBA6);
	}

	::AKRESULT GetValues(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::AKRESULT(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_GETVALUES_OFFSET))(this, ACD87A545B888497);
	}

	::System::Int32 Count()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_COUNT_OFFSET))(this);
	}

	::System::Boolean Add(::UnityEngine::GameObject* ECCB9EADDA8D61B5, ::System::UInt32 E0670B67992FDBA6, ::System::Single B1DD80E97653540A)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_ADD_OFFSET))(this, ECCB9EADDA8D61B5, E0670B67992FDBA6, B1DD80E97653540A);
	}

	::System::IntPtr GetBuffer()
	{
		return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_GETBUFFER_OFFSET))(this);
	}

	::System::Boolean Add_1(::System::UInt32 E0670B67992FDBA6, ::System::Single B1DD80E97653540A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_ADD_1_OFFSET))(this, E0670B67992FDBA6, B1DD80E97653540A);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_RESET_OFFSET))(this);
	}

	::System::Boolean Contains_1(::System::UInt32 E0670B67992FDBA6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_CONTAINS_1_OFFSET))(this, E0670B67992FDBA6);
	}

	::AkAuxSendValue* get_Item(::System::Int32 A49D34EC4D431153)
	{
		return ((::AkAuxSendValue*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
	}

	::System::IntPtr GetObjectPtr(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::IntPtr(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKAUXSENDARRAY_GETOBJECTPTR_OFFSET))(this, A49D34EC4D431153);
	}
};
