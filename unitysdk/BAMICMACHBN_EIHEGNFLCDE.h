#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFMNLHIJOPO.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BAMICMACHBN_EIHEGNFLCDE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1372D5C0)
#define BAMICMACHBN_EIHEGNFLCDE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1372D670)
#define BAMICMACHBN_EIHEGNFLCDE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1372D290)
#define BAMICMACHBN_EIHEGNFLCDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1372D280)

inline static constexpr unsigned int BAMICMACHBN_EIHEGNFLCDE_TypeDefinitionIndex = 62955;

class BAMICMACHBN_EIHEGNFLCDE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BAMICMACHBN_EIHEGNFLCDE__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::MFMNLHIJOPO Invoke(::System::Int32 DFAEJKIBHIJ, ::System::Int32& NMBMNCKDEPM, ::System::Int32& PKGKEIJNJNB)
	{
		return ((::MFMNLHIJOPO(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + BAMICMACHBN_EIHEGNFLCDE_INVOKE_OFFSET))(this, DFAEJKIBHIJ, NMBMNCKDEPM, PKGKEIJNJNB);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 DFAEJKIBHIJ, ::System::Int32& NMBMNCKDEPM, ::System::Int32& PKGKEIJNJNB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Int32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BAMICMACHBN_EIHEGNFLCDE_BEGININVOKE_OFFSET))(this, DFAEJKIBHIJ, NMBMNCKDEPM, PKGKEIJNJNB, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::MFMNLHIJOPO EndInvoke(::System::Int32& NMBMNCKDEPM, ::System::Int32& PKGKEIJNJNB, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::MFMNLHIJOPO(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BAMICMACHBN_EIHEGNFLCDE_ENDINVOKE_OFFSET))(this, NMBMNCKDEPM, PKGKEIJNJNB, FEJGHKDKIIL);
	}
};
