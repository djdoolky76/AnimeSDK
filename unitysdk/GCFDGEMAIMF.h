#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class EEDKBBELBEL;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define GCFDGEMAIMF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1682DA70)
#define GCFDGEMAIMF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1682D8A0)
#define GCFDGEMAIMF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1682D9C0)
#define GCFDGEMAIMF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1682D630)
#define GCFDGEMAIMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1682D8F0)
#define GCFDGEMAIMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1682D970)

inline static constexpr unsigned int GCFDGEMAIMF_TypeDefinitionIndex = 89236;

class GCFDGEMAIMF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x58; // 0x0
	::System::Collections::Generic::HashSet_1<::System::Int32>* GIKHDJMKCPF; // 0x48
	::EEDKBBELBEL* JCOIEIIOIKH; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* JABFJFPPBCA; // 0x58
	::Il2CppArray<::UnityEngine::Collider*>* GDAFBIIAAON; // 0x60
	::System::Boolean CKJODCBHOHA; // 0x68
	::System::Boolean DNBIMNLNGGE; // 0x69
	::System::Byte _padding0[0x2];
	::UnityEngine::LayerMask MHIKHABAIFE; // 0x6C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCFDGEMAIMF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFDGEMAIMF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFDGEMAIMF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFDGEMAIMF_GETCLASSID_OFFSET))(this);
	}

	static ::GCFDGEMAIMF* GNKOMIEMKDG()
	{
		return ((::GCFDGEMAIMF*(*)())((::PBYTE)hIl2Cpp + GCFDGEMAIMF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFDGEMAIMF_DIOHMLKHOHL_OFFSET))(this);
	}
};
