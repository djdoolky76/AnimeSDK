#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPADHDBGCMP_JOLBCAFMBFN.h"
#include "unitysdk/IPADHDBGCMP_NFHGCBOMPFI.h"
#include "unitysdk/JOCPHGPEDBM.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/Share/EItemType.h"

class BOAPJODGKAH;
class FOHMHFKJIOC;
class GLPOKFEIDGB;
class PGOOCFMDLDP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPADHDBGCMP_AAJLDBDMBOJ_OFFSET UNITYSDK_OFFSET(0x1CB48F00)
#define IPADHDBGCMP_ADDKDDDONJG_OFFSET UNITYSDK_OFFSET(0x1CB49530)
#define IPADHDBGCMP_GNJPCBPHNNG_OFFSET UNITYSDK_OFFSET(0x1CB47CF0)
#define IPADHDBGCMP_HNIAKHJCPJG_OFFSET UNITYSDK_OFFSET(0x1CB48300)
#define IPADHDBGCMP_HNIGPHIPMOM_OFFSET UNITYSDK_OFFSET(0x1CB48F70)
#define IPADHDBGCMP_JHPEJOJHKOI_OFFSET UNITYSDK_OFFSET(0x1CB47A80)
#define IPADHDBGCMP_JLLIKCKIPME_OFFSET UNITYSDK_OFFSET(0x1CB49490)
#define IPADHDBGCMP_KACNMNCDDHL_OFFSET UNITYSDK_OFFSET(0x1CB47C00)
#define IPADHDBGCMP_LFCCDENBPCB_OFFSET UNITYSDK_OFFSET(0x1CB47940)
#define IPADHDBGCMP_LGLAFINPNLO_OFFSET UNITYSDK_OFFSET(0x1CB484C0)
#define IPADHDBGCMP_LJOMOKHPOEL_1_OFFSET UNITYSDK_OFFSET(0x1CB481A0)
#define IPADHDBGCMP_LJOMOKHPOEL_OFFSET UNITYSDK_OFFSET(0x1CB48040)
#define IPADHDBGCMP_MJAEDHFFDGI_OFFSET UNITYSDK_OFFSET(0x1CB47E80)
#define IPADHDBGCMP_NNAFLJAHPKG_OFFSET UNITYSDK_OFFSET(0x1CB48CD0)
#define IPADHDBGCMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB477E0)
#define IPADHDBGCMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB477D0)

inline static constexpr unsigned int IPADHDBGCMP_TypeDefinitionIndex = 40429;

class IPADHDBGCMP : public ::MNAGDKLJNFF
{
public:
	static ::System::Collections::Generic::HashSet_1<::JOCPHGPEDBM>** StaticGet_JAHLJODPBCL()
	{
		return (::System::Collections::Generic::HashSet_1<::JOCPHGPEDBM>**)Il2CppClass::FromTypeDefinitionIndex(IPADHDBGCMP_TypeDefinitionIndex)->GetStaticField(0x46750);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::GLPOKFEIDGB*>* JCCJDDMGHDG; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* IGJOGOEMMAD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPADHDBGCMP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPADHDBGCMP__CCTOR_OFFSET))();
	}

	::Share::EItemType LFCCDENBPCB(::System::Int32 LODHHEBBBNC)
	{
		return ((::Share::EItemType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPADHDBGCMP_LFCCDENBPCB_OFFSET))(this, LODHHEBBBNC);
	}

	::System::Boolean JHPEJOJHKOI(::System::UInt32 CJDHHKACOIJ, ::System::Int32& BKBBHJADHGH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32&))((::PBYTE)hIl2Cpp + IPADHDBGCMP_JHPEJOJHKOI_OFFSET))(this, CJDHHKACOIJ, BKBBHJADHGH);
	}

	::System::Boolean GNJPCBPHNNG(::System::UInt32 CJDHHKACOIJ, ::System::Int32& DPAMGEAKCFP, ::System::Int32& CCAKAHEJKAJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + IPADHDBGCMP_GNJPCBPHNNG_OFFSET))(this, CJDHHKACOIJ, DPAMGEAKCFP, CCAKAHEJKAJ);
	}

	::System::Boolean MJAEDHFFDGI(::System::UInt32 CJDHHKACOIJ, ::System::Collections::Generic::List_1<::FOHMHFKJIOC*>*& LOFAPNMEJAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::FOHMHFKJIOC*>*&))((::PBYTE)hIl2Cpp + IPADHDBGCMP_MJAEDHFFDGI_OFFSET))(this, CJDHHKACOIJ, LOFAPNMEJAI);
	}

	::System::Boolean LJOMOKHPOEL(::PGOOCFMDLDP* FJMPCAFFPEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::PGOOCFMDLDP*))((::PBYTE)hIl2Cpp + IPADHDBGCMP_LJOMOKHPOEL_OFFSET))(this, FJMPCAFFPEE);
	}

	::System::Boolean LJOMOKHPOEL_1(::FOHMHFKJIOC* LOFAPNMEJAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::FOHMHFKJIOC*))((::PBYTE)hIl2Cpp + IPADHDBGCMP_LJOMOKHPOEL_1_OFFSET))(this, LOFAPNMEJAI);
	}

	::System::Boolean HNIAKHJCPJG(::System::UInt32 CJDHHKACOIJ, ::System::Collections::Generic::List_1<::PGOOCFMDLDP*>*& FJMPCAFFPEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::PGOOCFMDLDP*>*&))((::PBYTE)hIl2Cpp + IPADHDBGCMP_HNIAKHJCPJG_OFFSET))(this, CJDHHKACOIJ, FJMPCAFFPEE);
	}

	::IPADHDBGCMP_NFHGCBOMPFI LGLAFINPNLO(::IPADHDBGCMP_JOLBCAFMBFN JHFNGBMHKBB, ::FOHMHFKJIOC* LOFAPNMEJAI, ::PGOOCFMDLDP* FJMPCAFFPEE)
	{
		return ((::IPADHDBGCMP_NFHGCBOMPFI(*)(::PVOID, ::IPADHDBGCMP_JOLBCAFMBFN, ::FOHMHFKJIOC*, ::PGOOCFMDLDP*))((::PBYTE)hIl2Cpp + IPADHDBGCMP_LGLAFINPNLO_OFFSET))(this, JHFNGBMHKBB, LOFAPNMEJAI, FJMPCAFFPEE);
	}

	::System::Boolean AAJLDBDMBOJ(::IPADHDBGCMP_JOLBCAFMBFN JHFNGBMHKBB, ::FOHMHFKJIOC* LOFAPNMEJAI, ::PGOOCFMDLDP* FJMPCAFFPEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::IPADHDBGCMP_JOLBCAFMBFN, ::FOHMHFKJIOC*, ::PGOOCFMDLDP*))((::PBYTE)hIl2Cpp + IPADHDBGCMP_AAJLDBDMBOJ_OFFSET))(this, JHFNGBMHKBB, LOFAPNMEJAI, FJMPCAFFPEE);
	}

	::System::Int32 NNAFLJAHPKG(::System::Int32 LODHHEBBBNC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPADHDBGCMP_NNAFLJAHPKG_OFFSET))(this, LODHHEBBBNC);
	}

	::System::Void HNIGPHIPMOM(::BOAPJODGKAH* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + IPADHDBGCMP_HNIGPHIPMOM_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Boolean KACNMNCDDHL(::System::UInt32 CJDHHKACOIJ, ::GLPOKFEIDGB*& AJLJNAAJJGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::GLPOKFEIDGB*&))((::PBYTE)hIl2Cpp + IPADHDBGCMP_KACNMNCDDHL_OFFSET))(this, CJDHHKACOIJ, AJLJNAAJJGB);
	}

	::System::Boolean JLLIKCKIPME(::System::UInt32 CJDHHKACOIJ, ::System::UInt32& ODJJEMPOAOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + IPADHDBGCMP_JLLIKCKIPME_OFFSET))(this, CJDHHKACOIJ, ODJJEMPOAOL);
	}

	::System::Void ADDKDDDONJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPADHDBGCMP_ADDKDDDONJG_OFFSET))(this);
	}
};
